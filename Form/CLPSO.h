#pragma once
#include <iostream>
#include <math.h>
#include <fstream>
#include "Funciones.h"
#define MAX_PARTICLES 200
using namespace std;

long functions_evaluations;

Funciones obj;

//Funcion w

double w(long k, long max_generations)
{
	const double w0 = 0.9;
	const double w1 = 0.4;
	double value = w0 * ((w0 - w1) * (double)k / (double)max_generations);
	return value;
}

//Funcion Pci

double Pci(int ps, int i)
{
	double valor;
	valor = 0.05 + 0.45 * ((exp(10.0 * ((double)i - 1.0) / ((double)ps - 1.0)) - 1.0) / (exp(10.0) - 1.0));
	return (valor);
}

void return_positions_random_initialize(int dimension_size, double max_search_space[], double min_search_space[], double* vector)
{
	double value;
	for (int i = 1; i <= dimension_size; i++)
	{
		double randomN = (float)rand() / (float)RAND_MAX;
		value = min_search_space[i] + (max_search_space[i] - min_search_space[i]) * randomN;
		vector[i] = value;
	}
}

void return_two_random_over_population(int swarm_size, int* r1, int* r2, int particle_actual)
{
	do
	{
		*r1 = 1 + (rand() % (swarm_size));
	} while (*r1 == particle_actual);
	do
	{
		*r2 = 1 + (rand() % (swarm_size));
	} while (*r2 == particle_actual || *r2 == *r1);
}

void initialized(int dimension, int particles, double max_search_space[],
	double min_search_space[], double k_constan_vmax, double* velocity_max_min, double position[][MAX_DIMENSIONS],
	double* gbest, double pbest[][MAX_DIMENSIONS], double* function_value_gbest, int fi[][MAX_DIMENSIONS],
	tipo_funciones number_of_function)
{
	double vector[MAX_DIMENSIONS];
	double value1;
	int f1id = 0;
	int f2id = 0;
	double func_value1;
	double func_value2;
	for (int i = 1; i <= particles; i++)
	{
		return_positions_random_initialize(dimension, max_search_space, min_search_space, vector);
		for (int j = 1; j <= dimension; j++)
		{
			position[i][j] = vector[j];
			pbest[i][j] = vector[j];
		}
		value1 = obj.Function(position[i], dimension, number_of_function);
		if (value1 < *function_value_gbest)
		{
			*function_value_gbest = value1;
			for (int j = 1; j <= dimension; j++)
					gbest[j] = position[i][j];
		}		

	}
	for (int j = 1; j <= dimension; j++)
	{
		velocity_max_min[j] = k_constan_vmax * max_search_space[j];
	}
	for (int i = 1; i <= particles; i++)
		for (int j = 1; j <= dimension; j++)
		{
			return_two_random_over_population(particles, &f1id, &f2id, i);
			func_value1 = obj.Function(position[f1id], dimension, number_of_function);
			func_value2 = obj.Function(position[f2id], dimension, number_of_function);
			if (func_value1 < func_value2)
				fi[i][j] = f1id;
			else
				fi[i][j] = f2id;
		}
}

void CLPSO(
	double* value_max_search_space,
	double* value_min_search_space,
	long max_generations,
	int particles,
	int dimension,
	int m_refreshing_gap,
	double k_constan_vmax,
	long m_impresion,
	tipo_funciones number_of_function,
	bool imprime_generacion,
	long Max_FE,
	string filename
)
{
	double position[MAX_PARTICLES][MAX_DIMENSIONS];
	double velocity[MAX_PARTICLES][MAX_DIMENSIONS];
	double pbest[MAX_PARTICLES][MAX_DIMENSIONS];
	double velocity_max_min[MAX_DIMENSIONS];
	double gbest[MAX_DIMENSIONS];
	double function_value_gbest;
	function_value_gbest = DBL_MAX;
	int fi[MAX_PARTICLES][MAX_DIMENSIONS];
	int flag[MAX_PARTICLES]{0};
	long k_generation;
	int i_particle;
	double w_k;
	int d;
	int f1id = 0;
	int f2id = 0;
	const double c = 1.44495;
	bool X_is_in_his_limits;
	bool equal_values_pbest;
	double func_value1;
	double func_value2;
	int r1;
	int r2;
	int r3;
	srand((int)DateTime::Now.Ticks);
	initialized(dimension, particles, value_max_search_space, value_min_search_space, k_constan_vmax, velocity_max_min, position, gbest, pbest, &function_value_gbest, fi, number_of_function);
	// Ciclo por generaciones
	functions_evaluations = 0;
	//fstream //file;
	//file.open(//filename, ios::app);
	for (k_generation = 0; k_generation <= max_generations; k_generation++)
	{
		//if (k_generation % m_impresion == 0)
		//{
		//	//file << ("Generacion: " + to_string(k_generation) + " Valor de la funcion: " + to_string(function_value_gbest));
		//	if (imprime_generacion)
		//	{
		//		for (int n = 1; n <= particles; n++)
		//		{
		//			//file << ("\r\nParticle " + to_string(n) + "- ");
		//			for (int m = 1; m <= dimension; m++)
		//				//file << (to_string(position[n][m]) + " ");
		//			//file << ("\r\n");
		//		}
		//		for (int n = 1; n <= particles; n++)
		//		{
		//			//file << ("fi- ");
		//			for (int m = 1; m <= dimension; m++)
		//				//file << (" " + to_string(fi[n][m]));
		//			//file << ("\r\n");
		//		}
		//	}
		//	//file << ("\r\n");
		//	//file << ("Numero de evaluaciones de Funcion: " + to_string(functions_evaluations));
		//	//file.flush();
		//}
		w_k = w(k_generation, max_generations);
		//Ciclo por las particulas
		for (i_particle = 1; i_particle <= particles; i_particle++)
		{
			if (flag[i_particle] >= m_refreshing_gap)
			{
				for (d = 1; d <= dimension; d++)
				{
					double val1 = (double)rand() / (double)RAND_MAX;
					double val2 = Pci(particles, i_particle);
					if (val1 < val2)
					{
						return_two_random_over_population(particles, &f1id, &f2id, i_particle);
						func_value1 = obj.Function(pbest[f1id], dimension, number_of_function);
						func_value2 = obj.Function(pbest[f2id], dimension, number_of_function);
						if (func_value1 < func_value2)
							fi[i_particle][d] = f1id;
						else
							fi[i_particle][d] = f2id;
					}
					else
						fi[i_particle][d] = i_particle;
				}
				flag[i_particle] = 0;
				equal_values_pbest = true;
				for (d = 1; d <= dimension; d++)
					if (i_particle != fi[i_particle][d])
					{
						equal_values_pbest = false;
						break;
					}
				if (equal_values_pbest)
				{
					do
					{
						do
						{
							r1 = 1 + (rand() % (particles));
						} while (r1 == i_particle);
						r2 = 1 + (rand() % (dimension + 1));
						do
						{
							r3 = 1 + (rand() % (dimension));
						} while (r2 == r3);
					} while (pbest[i_particle][r2] == pbest[r1][r3]);
					pbest[i_particle][r2] = pbest[r1][r3];
					fi[i_particle][r2] = r1;
				}
			}

			for (d = 1; d <= dimension; d++)
			{
				double randomN = (double)rand() / (double)RAND_MAX;
				double valor = pbest[fi[i_particle][d]][d];
				velocity[i_particle][ d] = w_k * velocity[i_particle][ d] + c * randomN * (valor - position[i_particle][d]);
				velocity[i_particle][ d] = Math::Min(velocity_max_min[d], Math::Max(-velocity_max_min[d], velocity[i_particle][d]));
				position[i_particle][ d] += velocity[i_particle][ d];
			}
			X_is_in_his_limits = true;
			for (d = 1; d <= dimension; d++)
				if (position[i_particle][d] > value_max_search_space[d] || position[i_particle][d] < value_min_search_space[d])
				{
					X_is_in_his_limits = false;
					break;
				};
			if (X_is_in_his_limits)
			{
				func_value1 = obj.Function(position[i_particle], dimension, number_of_function);
				func_value2 = obj.Function(pbest[i_particle], dimension, number_of_function);
				functions_evaluations++;
				if (func_value1 < func_value2)
				{
					for (int i = 1; i <= dimension; i++)
						pbest[i_particle][i] = position[i_particle][i];
					flag[i_particle] = 0;
					if (func_value1 < function_value_gbest)
					{
						for (int i = 1; i <= dimension; i++)
							gbest[i] = position[i_particle][i];
						function_value_gbest = func_value1;
					}
					}
					else
						flag[i_particle]++;
				}
				if (functions_evaluations > Max_FE)
					goto salida;
			}
		}
		salida:
	int a = function_value_gbest; // PARA CHECAR EL MEJOR VALOR
	//file<<("\r\nGeneracion final: " + to_string(k_generation));
	//file<<("\r\nNumero de evaluaciones Final de Funcion: " + to_string(functions_evaluations));
	//file<<("\r\nValores de los parametros:\r\n");
	//for (int n = 1; n <= dimension; n++)
	//{
	//	file << gbest[n] << " ";
	//	if (n % 7 == 0)
	//		file << ("\r\n");
	//}
	//file << ("\r\n");
	//file << ("\r\n");
	//file.flush();
	//file.close();
}


