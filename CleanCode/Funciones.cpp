#define _USE_MATH_DEFINES
#include <cmath>

#include "Funciones.h"
#include <iostream>
#include <math.h>
#include <string>
#include <stdlib.h>
#include <iostream>
#include <fstream>
#include <regex>
#include <sstream>
#include "orthogonal/linalg.h"

using namespace std;

long Funciones::devuelve_cantidad_de_evaluaciones() 
{
    return cantidad_de_veces_que_se_evalua_la_funcion;
}

void Funciones::fija_cantidad_de_evaluaciones(long valor) 
{
    cantidad_de_veces_que_se_evalua_la_funcion = valor;
}


// Convertir cadena en enumerador
tipo_funciones Funciones::convierte_cadena_a_nombre_de_funcion(string cadena)
{
    if (!cadena.compare("ACKLEY_1"))
        return tipo_funciones::ACKLEY_1;


    if (!cadena.compare("ROTATED_ACKLEY_1"))
        return tipo_funciones::ROTATED_ACKLEY_1;


    if (!cadena.compare("ACKLEY_2"))
        return tipo_funciones::ACKLEY_2;


    if (!cadena.compare("ACKLEY_3"))
        return tipo_funciones::ACKLEY_3;


    if (!cadena.compare("ACKLEY_4"))
        return tipo_funciones::ACKLEY_4;


    if (!cadena.compare("ADJIMAN"))
        return tipo_funciones::ADJIMAN;


    if (!cadena.compare("ALPINE_1"))
        return tipo_funciones::ALPINE_1;


    if (!cadena.compare("ALPINE_2"))
        return tipo_funciones::ALPINE_2;


    if (!cadena.compare("BARTELS"))
        return tipo_funciones::BARTELS;


    if (!cadena.compare("BEALE"))
        return tipo_funciones::BEALE;


    if (!cadena.compare("BIRD"))
        return tipo_funciones::BIRD;


    if (!cadena.compare("BIGGS_EXP2"))
        return tipo_funciones::BIGGS_EXP2;


    if (!cadena.compare("BIGGS_EXP3"))
        return tipo_funciones::BIGGS_EXP3;


    if (!cadena.compare("BIGGS_EXP4"))
        return tipo_funciones::BIGGS_EXP4;


    if (!cadena.compare("BIGGS_EXP5"))
        return tipo_funciones::BIGGS_EXP5;


    if (!cadena.compare("BIGGS_EXP6"))
        return tipo_funciones::BIGGS_EXP6;


    if (!cadena.compare("BOHACHEVSKY_1"))
        return tipo_funciones::BOHACHEVSKY_1;
    if (!cadena.compare("BOHACHEVSKY_2"))
        return tipo_funciones::BOHACHEVSKY_2;


    if (!cadena.compare("BOHACHEVSKY_3"))
        return tipo_funciones::BOHACHEVSKY_3;


    if (!cadena.compare("BOOTH"))
        return tipo_funciones::BOOTH;


    if (!cadena.compare("BOX_BETTS"))
        return tipo_funciones::BOX_BETTS;


    if (!cadena.compare("BRAD"))
        return tipo_funciones::BRAD;


    if (!cadena.compare("BRANIN_1"))
        return tipo_funciones::BRANIN_1;


    if (!cadena.compare("BRANIN_2"))
        return tipo_funciones::BRANIN_2;


    if (!cadena.compare("BRENT"))
        return tipo_funciones::BRENT;


    if (!cadena.compare("BROWN"))
        return tipo_funciones::BROWN;


    if (!cadena.compare("BUKIN_2"))
        return tipo_funciones::BUKIN_2;


    if (!cadena.compare("BUKIN_4"))
        return tipo_funciones::BUKIN_4;


    if (!cadena.compare("BUKIN_6"))
        return tipo_funciones::BUKIN_6;


    if (!cadena.compare("CEC_2005_CF1"))
        return tipo_funciones::CEC_2005_CF1;


    if (!cadena.compare("CEC_2005_CF2"))
        return tipo_funciones::CEC_2005_CF2;


    if (!cadena.compare("CEC_2005_CF3"))
        return tipo_funciones::CEC_2005_CF3;


    if (!cadena.compare("CEC_2005_CF4"))
        return tipo_funciones::CEC_2005_CF4;


    if (!cadena.compare("CEC_2005_CF5"))
        return tipo_funciones::CEC_2005_CF5;


    if (!cadena.compare("CEC_2005_CF6"))
        return tipo_funciones::CEC_2005_CF6;


    if (!cadena.compare("CHEN_BIRD"))
        return tipo_funciones::CHEN_BIRD;


    if (!cadena.compare("CHEN_V"))
        return tipo_funciones::CHEN_V;


    if (!cadena.compare("CHICHINADZE"))
        return tipo_funciones::CHICHINADZE;


    if (!cadena.compare("CHUNG_REYNOLDS"))
        return tipo_funciones::CHUNG_REYNOLDS;


    if (!cadena.compare("COLVILLE"))
        return tipo_funciones::COLVILLE;


    if (!cadena.compare("CORANA"))
        return tipo_funciones::CORANA;


    if (!cadena.compare("COSINE_MIXTURE_2"))
        return tipo_funciones::COSINE_MIXTURE_2;


    if (!cadena.compare("COSINE_MIXTURE_4"))
        return tipo_funciones::COSINE_MIXTURE_4;


    if (!cadena.compare("CROSS_IN_TRAY"))
        return tipo_funciones::CROSS_IN_TRAY;


    if (!cadena.compare("CSENDES"))
        return tipo_funciones::CSENDES;


    if (!cadena.compare("CUBE"))
        return tipo_funciones::CUBE;


    if (!cadena.compare("DAMAVANDI"))
        return tipo_funciones::DAMAVANDI;


    if (!cadena.compare("DEB_1"))
        return tipo_funciones::DEB_1;


    if (!cadena.compare("DEB_3"))
        return tipo_funciones::DEB_3;


    if (!cadena.compare("DECKKERS_AARTS"))
        return tipo_funciones::DECKKERS_AARTS;


    if (!cadena.compare("DE_VILLIERS_GLASSER_1"))
        return tipo_funciones::DE_VILLIERS_GLASSER_1;


    if (!cadena.compare("DE_VILLIERS_GLASSER_2"))
        return tipo_funciones::DE_VILLIERS_GLASSER_2;


    if (!cadena.compare("DIXON_PRICE"))
        return tipo_funciones::DIXON_PRICE;


    if (!cadena.compare("DOLAN"))
        return tipo_funciones::DOLAN;


    if (!cadena.compare("EASOM"))
        return tipo_funciones::EASOM;


    if (!cadena.compare("EGG_CRATE"))
        return tipo_funciones::EGG_CRATE;


    if (!cadena.compare("EGG_HOLDER"))
        return tipo_funciones::EGG_HOLDER;


    if (!cadena.compare("EL_ATTAR_VIDYASAGAR_DUTTA"))
        return tipo_funciones::EL_ATTAR_VIDYASAGAR_DUTTA;


    if (!cadena.compare("EXPONENTIAL"))
        return tipo_funciones::EXPONENTIAL;


    if (!cadena.compare("EXP_2"))
        return tipo_funciones::EXP_2;


    if (!cadena.compare("FREUDENSTEIN_ROTH"))
        return tipo_funciones::FREUDENSTEIN_ROTH;


    if (!cadena.compare("GEAR"))
        return tipo_funciones::GEAR;


    if (!cadena.compare("GENERALIZED_PENALIZED_1"))
        return tipo_funciones::GENERALIZED_PENALIZED_1;


    if (!cadena.compare("GENERALIZED_PENALIZED_2"))
        return tipo_funciones::GENERALIZED_PENALIZED_2;


    if (!cadena.compare("GIUNTA"))
        return tipo_funciones::GIUNTA;


    if (!cadena.compare("GOLDSTEIN_PRICE"))
        return tipo_funciones::GOLDSTEIN_PRICE;


    if (!cadena.compare("GRIEWANK"))
        return tipo_funciones::GRIEWANK;


    if (!cadena.compare("HELICAL_VALLEY"))
        return tipo_funciones::HELICAL_VALLEY;


    if (!cadena.compare("JENNRICH_SAMPSON"))
        return tipo_funciones::JENNRICH_SAMPSON;


    if (!cadena.compare("KEANE"))
        return tipo_funciones::KEANE;


    if (!cadena.compare("MIELE_CANTRELL"))
        return tipo_funciones::MIELE_CANTRELL;


    if (!cadena.compare("ROTATED_GRIEWANK"))
        return tipo_funciones::ROTATED_GRIEWANK;


    if (!cadena.compare("HANSEN"))
        return tipo_funciones::HANSEN;


    if (!cadena.compare("HARTMANN_3D"))
        return tipo_funciones::HARTMANN_3D;


    if (!cadena.compare("HARTMANN_6D"))
        return tipo_funciones::HARTMANN_6D;


    if (!cadena.compare("HIMMELBLAU"))
        return tipo_funciones::HIMMELBLAU;


    if (!cadena.compare("HYPERELLIPSOID"))
        return tipo_funciones::HYPERELLIPSOID;


    if (!cadena.compare("HOLZMAN_1"))
        return tipo_funciones::HOLZMAN_1;


    if (!cadena.compare("HOLZMAN_2"))
        return tipo_funciones::HOLZMAN_2;


    if (!cadena.compare("HOSAKI"))
        return tipo_funciones::HOSAKI;


    if (!cadena.compare("KATSUURAS"))
        return tipo_funciones::KATSUURAS;


    if (!cadena.compare("KOWALIK"))
        return tipo_funciones::KOWALIK;


    if (!cadena.compare("LANGERMAN"))
        return tipo_funciones::LANGERMAN;


    if (!cadena.compare("LEON"))
        return tipo_funciones::LEON;


    if (!cadena.compare("LEVY_8"))
        return tipo_funciones::LEVY_8;


    if (!cadena.compare("MATYAS"))
        return tipo_funciones::MATYAS;


    if (!cadena.compare("MC_CORMICK"))
        return tipo_funciones::MC_CORMICK;


    if (!cadena.compare("MICHALEWICZ"))
        return tipo_funciones::MICHALEWICZ;


    if (!cadena.compare("NEUMAIER_PERM"))
        return tipo_funciones::NEUMAIER_PERM;


    if (!cadena.compare("NEUMAIER_PERM_0"))
        return tipo_funciones::NEUMAIER_PERM_0;


    if (!cadena.compare("PARSOPOULOS"))
        return tipo_funciones::PARSOPOULOS;


    if (!cadena.compare("PATHOLOGICAL"))
        return tipo_funciones::PATHOLOGICAL;


    if (!cadena.compare("PAVIANI"))
        return tipo_funciones::PAVIANI;


    if (!cadena.compare("PEN_HOLDER"))
        return tipo_funciones::PEN_HOLDER;


    if (!cadena.compare("PINTER"))
        return tipo_funciones::PINTER;


    if (!cadena.compare("POWELL"))
        return tipo_funciones::POWELL;


    if (!cadena.compare("POWELL_SINGULAR_2"))
        return tipo_funciones::POWELL_SINGULAR_2;


    if (!cadena.compare("POWELL_SUM"))
        return tipo_funciones::POWELL_SUM;


    if (!cadena.compare("PRICE_1"))
        return tipo_funciones::PRICE_1;


    if (!cadena.compare("PRICE_2"))
        return tipo_funciones::PRICE_2;


    if (!cadena.compare("PRICE_4"))
        return tipo_funciones::PRICE_4;


    if (!cadena.compare("QING"))
        return tipo_funciones::QING;


    if (!cadena.compare("QUADRATIC"))
        return tipo_funciones::QUADRATIC;


    if (!cadena.compare("QUARTIC_WITH_NOISE"))
        return tipo_funciones::QUARTIC_WITH_NOISE;


    if (!cadena.compare("QUARTIC_WITHOUT_NOISE"))
        return tipo_funciones::QUARTIC_WITHOUT_NOISE;


    if (!cadena.compare("QUINTIC"))
        return tipo_funciones::QUINTIC;


    if (!cadena.compare("RANA"))
        return tipo_funciones::RANA;


    if (!cadena.compare("RASTRIGIN"))
        return tipo_funciones::RASTRIGIN;


    if (!cadena.compare("ROTATED_RASTRIGIN"))
        return tipo_funciones::ROTATED_RASTRIGIN;


    if (!cadena.compare("ROTATED_NON_CONTINUOUS_RASTRIGIN"))
        return tipo_funciones::ROTATED_NON_CONTINUOUS_RASTRIGIN;


    if (!cadena.compare("NON_CONTINUOUS_RASTRIGIN"))
        return tipo_funciones::NON_CONTINUOUS_RASTRIGIN;


    if (!cadena.compare("ROSENBROCK"))
        return tipo_funciones::ROSENBROCK;


    if (!cadena.compare("ROTATED_HYPERELLIPSOID"))
        return tipo_funciones::ROTATED_HYPERELLIPSOID;


    if (!cadena.compare("RUMP"))
        return tipo_funciones::RUMP;


    if (!cadena.compare("SALOMON"))
        return tipo_funciones::SALOMON;


    if (!cadena.compare("SCHWEFEL"))
        return tipo_funciones::SCHWEFEL;


    if (!cadena.compare("ROTATED_SCHWEFEL"))
        return tipo_funciones::ROTATED_SCHWEFEL;


    if (!cadena.compare("SCHWEFEL_221"))
        return tipo_funciones::SCHWEFEL_221;


    if (!cadena.compare("SCHWEFEL_222"))
        return tipo_funciones::SCHWEFEL_222;


    if (!cadena.compare("SHEKEL_FOXHOLE"))
        return tipo_funciones::SHEKEL_FOXHOLE;


    if (!cadena.compare("SHEKEL_4_5"))
        return tipo_funciones::SHEKEL_4_5;


    if (!cadena.compare("SHEKEL_4_7"))
        return tipo_funciones::SHEKEL_4_7;


    if (!cadena.compare("SHEKEL_4_10"))
        return tipo_funciones::SHEKEL_4_10;


    if (!cadena.compare("SHUBERT"))
        return tipo_funciones::SHUBERT;


    if (!cadena.compare("SIX_HUMP_CAMEL"))
        return tipo_funciones::SIX_HUMP_CAMEL;


    if (!cadena.compare("SPHERE"))
        return tipo_funciones::SPHERE;


    if (!cadena.compare("CEC_2013_1_SPHERE"))
        return tipo_funciones::CEC_2013_1_SPHERE;


    if (!cadena.compare("CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC"))
        return tipo_funciones::CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC;


    if (!cadena.compare("CEC_2013_3_ROTATED_BENT_CIGAR"))
        return tipo_funciones::CEC_2013_3_ROTATED_BENT_CIGAR;


    if (!cadena.compare("CEC_2013_4_ROTATED_DISCUS"))
        return tipo_funciones::CEC_2013_4_ROTATED_DISCUS;


    if (!cadena.compare("CEC_2013_5_DIFFERENT_POWERS"))
        return tipo_funciones::CEC_2013_5_DIFFERENT_POWERS;


    if (!cadena.compare("CEC_2013_5A_ROTATED_DIFFERENT_POWERS"))
        return tipo_funciones::CEC_2013_5A_ROTATED_DIFFERENT_POWERS;


    if (!cadena.compare("CEC_2013_6_ROTATED_ROSENBROCK"))
        return tipo_funciones::CEC_2013_6_ROTATED_ROSENBROCK;


    if (!cadena.compare("CEC_2013_7_ROTATED_SCHAFFER_F7"))
        return tipo_funciones::CEC_2013_7_ROTATED_SCHAFFER_F7;


    if (!cadena.compare("CEC_2013_8_ROTATED_ACKLEY"))
        return tipo_funciones::CEC_2013_8_ROTATED_ACKLEY;


    if (!cadena.compare("CEC_2013_9_ROTATED_WEIERSTRASS"))
        return tipo_funciones::CEC_2013_9_ROTATED_WEIERSTRASS;


    if (!cadena.compare("CEC_2013_10_ROTATED_GRIEWANK"))
        return tipo_funciones::CEC_2013_10_ROTATED_GRIEWANK;


    if (!cadena.compare("CEC_2013_11_RASTRIGIN"))
        return tipo_funciones::CEC_2013_11_RASTRIGIN;


    if (!cadena.compare("CEC_2013_12_ROTATED_RASTRIGIN"))
        return tipo_funciones::CEC_2013_12_ROTATED_RASTRIGIN;


    if (!cadena.compare("CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN"))
        return tipo_funciones::CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN;


    if (!cadena.compare("CEC_2013_14_SCHWEFEL"))
        return tipo_funciones::CEC_2013_14_SCHWEFEL;


    if (!cadena.compare("CEC_2013_15_ROTATED_SCHWEFEL"))
        return tipo_funciones::CEC_2013_15_ROTATED_SCHWEFEL;


    if (!cadena.compare("CEC_2013_16_ROTATED_KATSUURA"))
        return tipo_funciones::CEC_2013_16_ROTATED_KATSUURA;


    if (!cadena.compare("CEC_2013_17_LUNACEK_BI_RASTRIGIN"))
        return tipo_funciones::CEC_2013_17_LUNACEK_BI_RASTRIGIN;


    if (!cadena.compare("CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN"))
        return tipo_funciones::CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN;


    if (!cadena.compare("CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK"))
        return tipo_funciones::CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK;


    if (!cadena.compare("CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6"))
        return tipo_funciones::CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6;


    if (!cadena.compare("CEC_2013_21_COMPOSITION_FUNCTION_1"))
        return tipo_funciones::CEC_2013_21_COMPOSITION_FUNCTION_1;


    if (!cadena.compare("CEC_2013_22_COMPOSITION_FUNCTION_2"))
        return tipo_funciones::CEC_2013_22_COMPOSITION_FUNCTION_2;


    if (!cadena.compare("CEC_2013_23_COMPOSITION_FUNCTION_3"))
        return tipo_funciones::CEC_2013_23_COMPOSITION_FUNCTION_3;


    if (!cadena.compare("CEC_2013_24_COMPOSITION_FUNCTION_4"))
        return tipo_funciones::CEC_2013_24_COMPOSITION_FUNCTION_4;


    if (!cadena.compare("CEC_2013_25_COMPOSITION_FUNCTION_5"))
        return tipo_funciones::CEC_2013_25_COMPOSITION_FUNCTION_5;


    if (!cadena.compare("CEC_2013_26_COMPOSITION_FUNCTION_6"))
        return tipo_funciones::CEC_2013_26_COMPOSITION_FUNCTION_6;


    if (!cadena.compare("CEC_2013_27_COMPOSITION_FUNCTION_7"))
        return tipo_funciones::CEC_2013_27_COMPOSITION_FUNCTION_7;


    if (!cadena.compare("CEC_2013_28_COMPOSITION_FUNCTION_8"))
        return tipo_funciones::CEC_2013_28_COMPOSITION_FUNCTION_8;


    if (!cadena.compare("STEP_1"))
        return tipo_funciones::STEP_1;


    if (!cadena.compare("STEP_2"))
        return tipo_funciones::STEP_2;


    if (!cadena.compare("STEP_3"))
        return tipo_funciones::STEP_3;


    if (!cadena.compare("STYBLINSKI_TANG"))
        return tipo_funciones::STYBLINSKI_TANG;


    if (!cadena.compare("SUM_OF_DIFFERENT_POWERS"))
        return tipo_funciones::SUM_OF_DIFFERENT_POWERS;


    if (!cadena.compare("SUM_SQUARES"))
        return tipo_funciones::SUM_SQUARES;


    if (!cadena.compare("THREE_HUMP_CAMEL"))
        return tipo_funciones::THREE_HUMP_CAMEL;


    if (!cadena.compare("TRID"))
        return tipo_funciones::TRID;


    if (!cadena.compare("WEIERSTRASS"))
        return tipo_funciones::WEIERSTRASS;


    if (!cadena.compare("ROTATED_WEIERSTRASS"))
        return tipo_funciones::ROTATED_WEIERSTRASS;


    if (!cadena.compare("XIN_SHE_YANG_1"))
        return tipo_funciones::XIN_SHE_YANG_1;


    if (!cadena.compare("XIN_SHE_YANG_2"))
        return tipo_funciones::XIN_SHE_YANG_2;


    if (!cadena.compare("XIN_SHE_YANG_3"))
        return tipo_funciones::XIN_SHE_YANG_3;


    if (!cadena.compare("XIN_SHE_YANG_4"))
        return tipo_funciones::XIN_SHE_YANG_4;


    if (!cadena.compare("XIN_SHE_YANG_5"))
        return tipo_funciones::XIN_SHE_YANG_5;


    if (!cadena.compare("XIN_SHE_YANG_6"))
        return tipo_funciones::XIN_SHE_YANG_6;


    if (!cadena.compare("XIN_SHE_YANG_7"))
        return tipo_funciones::XIN_SHE_YANG_7;


    if (!cadena.compare("XIN_SHE_YANG_8"))
        return tipo_funciones::XIN_SHE_YANG_8;


    if (!cadena.compare("YAOLIU09"))
        return tipo_funciones::YAOLIU09;


    if (!cadena.compare("YAOLIU04"))
        return tipo_funciones::YAOLIU04;


    if (!cadena.compare("ZIRILLI"))
        return tipo_funciones::ZIRILLI;


    if (!cadena.compare("ZETTL"))
        return tipo_funciones::ZETTL;


    if (!cadena.compare("ZEROSUM"))
        return tipo_funciones::ZEROSUM;


    if (!cadena.compare("ZACHAROV"))
        return tipo_funciones::ZACHAROV;

    if (!cadena.compare("CEC_2017_1_SR_BENT_CIGAR"))
        return tipo_funciones::CEC_2017_1_SR_BENT_CIGAR;
    
    if (!cadena.compare("CEC_2017_2_SR_ZAKHAROV"))
        return tipo_funciones::CEC_2017_2_SR_ZAKHAROV;

    if (!cadena.compare("CEC_2017_3_SR_ROSENBROCK"))
        return tipo_funciones::CEC_2017_3_SR_ROSENBROCK;

    if (!cadena.compare("CEC_2017_4_SR_RASTRIGIN"))
        return tipo_funciones::CEC_2017_4_SR_RASTRIGIN;

    if (!cadena.compare("CEC_2017_5_SR_EXPANDED_SCAFFER"))
        return tipo_funciones::CEC_2017_5_SR_EXPANDED_SCAFFER;

    if (!cadena.compare("CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN"))
        return tipo_funciones::CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN;

    if (!cadena.compare("CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN"))
        return tipo_funciones::CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN;

    if (!cadena.compare("CEC_2017_8_SR_LEVY"))
        return tipo_funciones::CEC_2017_8_SR_LEVY;

    if (!cadena.compare("CEC_2017_9_SR_SCHWEFEL"))
        return tipo_funciones::CEC_2017_9_SR_SCHWEFEL;

    if (!cadena.compare("CEC_2017_10_HYBRID_FUNCTION_1"))
        return tipo_funciones::CEC_2017_10_HYBRID_FUNCTION_1;

    if (!cadena.compare("CEC_2017_11_HYBRID_FUNCTION_2"))
        return tipo_funciones::CEC_2017_11_HYBRID_FUNCTION_2;

    if (!cadena.compare("CEC_2017_12_HYBRID_FUNCTION_3"))
        return tipo_funciones::CEC_2017_12_HYBRID_FUNCTION_3;


    if (!cadena.compare("CEC_2017_13_HYBRID_FUNCTION_4"))
        return tipo_funciones::CEC_2017_13_HYBRID_FUNCTION_4;

    if (!cadena.compare("CEC_2017_14_HYBRID_FUNCTION_5"))
        return tipo_funciones::CEC_2017_14_HYBRID_FUNCTION_5;

    if (!cadena.compare("CEC_2017_15_HYBRID_FUNCTION_6"))
        return tipo_funciones::CEC_2017_15_HYBRID_FUNCTION_6;

    if (!cadena.compare("CEC_2017_16_HYBRID_FUNCTION_6"))
        return tipo_funciones::CEC_2017_16_HYBRID_FUNCTION_6;

    if (!cadena.compare("CEC_2017_17_HYBRID_FUNCTION_6"))
        return tipo_funciones::CEC_2017_17_HYBRID_FUNCTION_6;

    if (!cadena.compare("CEC_2017_18_HYBRID_FUNCTION_6"))
        return tipo_funciones::CEC_2017_18_HYBRID_FUNCTION_6;

    if (!cadena.compare("CEC_2017_19_HYBRID_FUNCTION_6"))
        return tipo_funciones::CEC_2017_19_HYBRID_FUNCTION_6;

    if (!cadena.compare("CEC_2017_20_COMPOSITION_FUNCTION_1"))
        return tipo_funciones::CEC_2017_20_COMPOSITION_FUNCTION_1;

    if (!cadena.compare("CEC_2017_21_COMPOSITION_FUNCTION_2"))
        return tipo_funciones::CEC_2017_21_COMPOSITION_FUNCTION_2;

    if (!cadena.compare("CEC_2017_22_COMPOSITION_FUNCTION_3"))
        return tipo_funciones::CEC_2017_22_COMPOSITION_FUNCTION_3;

    if (!cadena.compare("CEC_2017_23_COMPOSITION_FUNCTION_4"))
        return tipo_funciones::CEC_2017_23_COMPOSITION_FUNCTION_4;

    if (!cadena.compare("CEC_2017_24_COMPOSITION_FUNCTION_5"))
        return tipo_funciones::CEC_2017_24_COMPOSITION_FUNCTION_5;

    if (!cadena.compare("CEC_2017_25_COMPOSITION_FUNCTION_6"))
        return tipo_funciones::CEC_2017_25_COMPOSITION_FUNCTION_6;

    if (!cadena.compare("CEC_2017_26_COMPOSITION_FUNCTION_7"))
        return tipo_funciones::CEC_2017_26_COMPOSITION_FUNCTION_7;

    if (!cadena.compare("CEC_2017_27_COMPOSITION_FUNCTION_8"))
        return tipo_funciones::CEC_2017_27_COMPOSITION_FUNCTION_8;

    if (!cadena.compare("CEC_2017_28_COMPOSITION_FUNCTION_9"))
        return tipo_funciones::CEC_2017_28_COMPOSITION_FUNCTION_9;

    if (!cadena.compare("CEC_2017_29_COMPOSITION_FUNCTION_10"))
        return tipo_funciones::CEC_2017_29_COMPOSITION_FUNCTION_10;

    return tipo_funciones::NO_FUNCION;

}

string Funciones::convierte_tipo_funcion_a_cadena(tipo_funciones funcion)
{
    if (funcion==tipo_funciones::ACKLEY_1)
        return "ACKLEY_1";


    if (funcion==tipo_funciones::ROTATED_ACKLEY_1)
        return "ROTATED_ACKLEY_1";


    if (funcion==tipo_funciones::ACKLEY_2)
        return "ACKLEY_2";


    if (funcion== tipo_funciones::ACKLEY_3)
        return "ACKLEY_3";


    if (funcion==tipo_funciones::ACKLEY_4)
        return "ACKLEY_4";


    if (funcion== tipo_funciones::ADJIMAN)
        return "ADJIMAN";


    if (funcion== tipo_funciones::ALPINE_1)
        return "ALPINE_1";


    if (funcion== tipo_funciones::ALPINE_2)
        return "ALPINE_2";


    if (funcion== tipo_funciones::BARTELS)
        return "BARTELS";


    if (funcion== tipo_funciones::BEALE)
        return "BEALE";


    if (funcion== tipo_funciones::BIRD)
        return "BIRD";


    if (funcion== tipo_funciones::BIGGS_EXP2)
        return "BIGGS_EXP2";


    if (funcion== tipo_funciones::BIGGS_EXP3)
        return "BIGGS_EXP3";


    if (funcion== tipo_funciones::BIGGS_EXP4)
        return "BIGGS_EXP4";


    if (funcion== tipo_funciones::BIGGS_EXP5)
        return "BIGGS_EXP5";


    if (funcion== tipo_funciones::BIGGS_EXP6)
        return "BIGGS_EXP6";


    if (funcion== tipo_funciones::BOHACHEVSKY_1)
        return "BOHACHEVSKY_1";

    if (funcion== tipo_funciones::BOHACHEVSKY_2)
        return "BOHACHEVSKY_2";


    if (funcion== tipo_funciones::BOHACHEVSKY_3)
        return "BOHACHEVSKY_3";


    if (funcion== tipo_funciones::BOOTH)
        return "BOOTH";


    if (funcion== tipo_funciones::BOX_BETTS)
        return "BOX_BETTS";


    if (funcion== tipo_funciones::BRAD)
        return "BRAD";


    if (funcion== tipo_funciones::BRANIN_1)
        return "BRANIN_1";


    if (funcion== tipo_funciones::BRANIN_2)
        return "BRANIN_2";


    if (funcion== tipo_funciones::BRENT)
        return "BRENT";


    if (funcion== tipo_funciones::BROWN)
        return "BROWN";


    if (funcion== tipo_funciones::BUKIN_2)
        return "BUKIN_2";


    if (funcion== tipo_funciones::BUKIN_4)
        return "BUKIN_4";


    if (funcion== tipo_funciones::BUKIN_6)
        return "BUKIN_6";


    if (funcion== tipo_funciones::CEC_2005_CF1)
        return "CEC_2005_CF1";


    if (funcion== tipo_funciones::CEC_2005_CF2)
        return "CEC_2005_CF2";


    if (funcion== tipo_funciones::CEC_2005_CF3)
        return "CEC_2005_CF3";


    if (funcion== tipo_funciones::CEC_2005_CF4)
        return "CEC_2005_CF4";


    if (funcion== tipo_funciones::CEC_2005_CF5)
        return "CEC_2005_CF5";


    if (funcion== tipo_funciones::CEC_2005_CF6)
        return "CEC_2005_CF6";


    if (funcion== tipo_funciones::CHEN_BIRD)
        return "CHEN_BIRD";


    if (funcion== tipo_funciones::CHEN_V)
        return "CHEN_V";


    if (funcion== tipo_funciones::CHICHINADZE)
        return "CHICHINADZE";


    if (funcion== tipo_funciones::CHUNG_REYNOLDS)
        return "CHUNG_REYNOLDS";


    if (funcion== tipo_funciones::COLVILLE)
        return "COLVILLE";


    if (funcion== tipo_funciones::CORANA)
        return "CORANA";


    if (funcion== tipo_funciones::COSINE_MIXTURE_2)
        return "COSINE_MIXTURE_2";


    if (funcion== tipo_funciones::COSINE_MIXTURE_4)
        return "COSINE_MIXTURE_4";


    if (funcion== tipo_funciones::CROSS_IN_TRAY)
        return "CROSS_IN_TRAY";


    if (funcion== tipo_funciones::CSENDES)
        return "CSENDES";


    if (funcion== tipo_funciones::CUBE)
        return "CUBE";


    if (funcion== tipo_funciones::DAMAVANDI)
        return "DAMAVANDI";


    if (funcion== tipo_funciones::DEB_1)
        return "DEB_1";


    if (funcion== tipo_funciones::DEB_3)
        return "DEB_3";


    if (funcion== tipo_funciones::DECKKERS_AARTS)
        return "DECKKERS_AARTS";


    if (funcion== tipo_funciones::DE_VILLIERS_GLASSER_1)
        return "DE_VILLIERS_GLASSER_1";


    if (funcion== tipo_funciones::DE_VILLIERS_GLASSER_2)
        return "DE_VILLIERS_GLASSER_2";


    if (funcion== tipo_funciones::DIXON_PRICE)
        return "DIXON_PRICE";


    if (funcion== tipo_funciones::DOLAN)
        return "DOLAN";


    if (funcion== tipo_funciones::EASOM)
        return "EASOM";


    if (funcion== tipo_funciones::EGG_CRATE)
        return "EGG_CRATE";


    if (funcion== tipo_funciones::EGG_HOLDER)
        return "EGG_HOLDER";


    if (funcion== tipo_funciones::EL_ATTAR_VIDYASAGAR_DUTTA)
        return "EL_ATTAR_VIDYASAGAR_DUTTA";


    if (funcion== tipo_funciones::EXPONENTIAL)
        return "EXPONENTIAL";


    if (funcion== tipo_funciones::EXP_2)
        return "EXP_2";


    if (funcion== tipo_funciones::FREUDENSTEIN_ROTH)
        return "FREUDENSTEIN_ROTH";


    if (funcion== tipo_funciones::GEAR)
        return "GEAR";


    if (funcion== tipo_funciones::GENERALIZED_PENALIZED_1)
        return "GENERALIZED_PENALIZED_1";


    if (funcion== tipo_funciones::GENERALIZED_PENALIZED_2)
        return "GENERALIZED_PENALIZED_2";


    if (funcion== tipo_funciones::GIUNTA)
        return "GIUNTA";


    if (funcion== tipo_funciones::GOLDSTEIN_PRICE)
        return "GOLDSTEIN_PRICE";


    if (funcion== tipo_funciones::GRIEWANK)
        return "GRIEWANK";


    if (funcion== tipo_funciones::HELICAL_VALLEY)
        return "HELICAL_VALLEY";


    if (funcion== tipo_funciones::JENNRICH_SAMPSON)
        return "JENNRICH_SAMPSON";


    if (funcion== tipo_funciones::KEANE)
        return "KEANE";


    if (funcion== tipo_funciones::MIELE_CANTRELL)
        return "MIELE_CANTRELL";


    if (funcion== tipo_funciones::ROTATED_GRIEWANK)
        return "ROTATED_GRIEWANK";


    if (funcion== tipo_funciones::HANSEN)
        return "HANSEN";


    if (funcion== tipo_funciones::HARTMANN_3D)
        return "HARTMANN_3D";


    if (funcion== tipo_funciones::HARTMANN_6D)
        return "HARTMANN_6D";


    if (funcion== tipo_funciones::HIMMELBLAU)
        return "HIMMELBLAU";


    if (funcion== tipo_funciones::HYPERELLIPSOID)
        return "HYPERELLIPSOID";


    if (funcion== tipo_funciones::HOLZMAN_1)
        return "HOLZMAN_1";


    if (funcion== tipo_funciones::HOLZMAN_2)
        return "HOLZMAN_2";


    if (funcion== tipo_funciones::HOSAKI)
        return "HOSAKI";


    if (funcion== tipo_funciones::KATSUURAS)
        return "KATSUURAS";


    if (funcion== tipo_funciones::KOWALIK)
        return "KOWALIK";


    if (funcion== tipo_funciones::LANGERMAN)
        return "LANGERMAN";


    if (funcion== tipo_funciones::LEON)
        return "LEON";


    if (funcion== tipo_funciones::LEVY_8)
        return "LEVY_8";


    if (funcion== tipo_funciones::MATYAS)
        return "MATYAS";


    if (funcion== tipo_funciones::MC_CORMICK)
        return "MC_CORMICK";


    if (funcion== tipo_funciones::MICHALEWICZ)
        return "MICHALEWICZ";


    if (funcion== tipo_funciones::NEUMAIER_PERM)
        return "NEUMAIER_PERM";


    if (funcion== tipo_funciones::NEUMAIER_PERM_0)
        return "NEUMAIER_PERM_0";


    if (funcion== tipo_funciones::PARSOPOULOS)
        return "PARSOPOULOS";


    if (funcion== tipo_funciones::PATHOLOGICAL)
        return "PATHOLOGICAL";


    if (funcion== tipo_funciones::PAVIANI)
        return "PAVIANI";


    if (funcion== tipo_funciones::PEN_HOLDER)
        return "PEN_HOLDER";


    if (funcion== tipo_funciones::PINTER)
        return "PINTER";


    if (funcion== tipo_funciones::POWELL)
        return "POWELL";


    if (funcion== tipo_funciones::POWELL_SINGULAR_2)
        return "POWELL_SINGULAR_2";


    if (funcion== tipo_funciones::POWELL_SUM)
        return "POWELL_SUM";


    if (funcion== tipo_funciones::PRICE_1)
        return "PRICE_1";


    if (funcion== tipo_funciones::PRICE_2)
        return "PRICE_2";


    if (funcion== tipo_funciones::PRICE_4)
        return "PRICE_4";


    if (funcion== tipo_funciones::QING)
        return "QING";


    if (funcion== tipo_funciones::QUADRATIC)
        return "QUADRATIC";


    if (funcion== tipo_funciones::QUARTIC_WITH_NOISE)
        return "QUARTIC_WITH_NOISE";


    if (funcion== tipo_funciones::QUARTIC_WITHOUT_NOISE)
        return "QUARTIC_WITHOUT_NOISE";


    if (funcion== tipo_funciones::QUINTIC)
        return "QUINTIC";


    if (funcion== tipo_funciones::RANA)
        return "RANA";


    if (funcion== tipo_funciones::RASTRIGIN)
        return "RASTRIGIN";


    if (funcion== tipo_funciones::ROTATED_RASTRIGIN)
        return "ROTATED_RASTRIGIN";


    if (funcion== tipo_funciones::ROTATED_NON_CONTINUOUS_RASTRIGIN)
        return "ROTATED_NON_CONTINUOUS_RASTRIGIN";


    if (funcion==tipo_funciones::NON_CONTINUOUS_RASTRIGIN)
        return "NON_CONTINUOUS_RASTRIGIN";


    if (funcion== tipo_funciones::ROSENBROCK)
        return "ROSENBROCK";


    if (funcion== tipo_funciones::ROTATED_HYPERELLIPSOID)
        return "ROTATED_HYPERELLIPSOID";


    if (funcion== tipo_funciones::RUMP)
        return "RUMP";


    if (funcion== tipo_funciones::SALOMON)
        return "SALOMON";


    if (funcion== tipo_funciones::SCHWEFEL)
        return "SCHWEFEL";


    if (funcion== tipo_funciones::ROTATED_SCHWEFEL)
        return "ROTATED_SCHWEFEL";


    if (funcion== tipo_funciones::SCHWEFEL_221)
        return "SCHWEFEL_221";


    if (funcion== tipo_funciones::SCHWEFEL_222)
        return "SCHWEFEL_222";


    if (funcion== tipo_funciones::SHEKEL_FOXHOLE)
        return "SHEKEL_FOXHOLE";


    if (funcion== tipo_funciones::SHEKEL_4_5)
        return "SHEKEL_4_5";


    if (funcion== tipo_funciones::SHEKEL_4_7)
        return "SHEKEL_4_7";


    if (funcion== tipo_funciones::SHEKEL_4_10)
        return "SHEKEL_4_10";


    if (funcion== tipo_funciones::SHUBERT)
        return "SHUBERT";


    if (funcion== tipo_funciones::SIX_HUMP_CAMEL)
        return "SIX_HUMP_CAMEL";


    if (funcion== tipo_funciones::SPHERE)
        return "SPHERE";


    if (funcion== tipo_funciones::CEC_2013_1_SPHERE)
        return "CEC_2013_1_SPHERE";


    if (funcion== tipo_funciones::CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC)
        return "CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC";


    if (funcion== tipo_funciones::CEC_2013_3_ROTATED_BENT_CIGAR)
        return "CEC_2013_3_ROTATED_BENT_CIGAR";


    if (funcion== tipo_funciones::CEC_2013_4_ROTATED_DISCUS)
        return "CEC_2013_4_ROTATED_DISCUS";


    if (funcion== tipo_funciones::CEC_2013_5_DIFFERENT_POWERS)
        return "CEC_2013_5_DIFFERENT_POWERS";


    if (funcion== tipo_funciones::CEC_2013_5A_ROTATED_DIFFERENT_POWERS)
        return "CEC_2013_5A_ROTATED_DIFFERENT_POWERS";


    if (funcion== tipo_funciones::CEC_2013_6_ROTATED_ROSENBROCK)
        return "CEC_2013_6_ROTATED_ROSENBROCK";


    if (funcion== tipo_funciones::CEC_2013_7_ROTATED_SCHAFFER_F7)
        return "CEC_2013_7_ROTATED_SCHAFFER_F7";


    if (funcion== tipo_funciones::CEC_2013_8_ROTATED_ACKLEY)
        return "CEC_2013_8_ROTATED_ACKLEY";


    if (funcion== tipo_funciones::CEC_2013_9_ROTATED_WEIERSTRASS)
        return "CEC_2013_9_ROTATED_WEIERSTRASS";


    if (funcion== tipo_funciones::CEC_2013_10_ROTATED_GRIEWANK)
        return "CEC_2013_10_ROTATED_GRIEWANK";


    if (funcion== tipo_funciones::CEC_2013_11_RASTRIGIN)
        return "CEC_2013_11_RASTRIGIN";


    if (funcion== tipo_funciones::CEC_2013_12_ROTATED_RASTRIGIN)
        return "CEC_2013_12_ROTATED_RASTRIGIN";


    if (funcion== tipo_funciones::CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN)
        return "CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN";


    if (funcion== tipo_funciones::CEC_2013_14_SCHWEFEL)
        return "CEC_2013_14_SCHWEFEL";


    if (funcion== tipo_funciones::CEC_2013_15_ROTATED_SCHWEFEL)
        return "CEC_2013_15_ROTATED_SCHWEFEL";


    if (funcion== tipo_funciones::CEC_2013_16_ROTATED_KATSUURA)
        return "CEC_2013_16_ROTATED_KATSUURA";


    if (funcion== tipo_funciones::CEC_2013_17_LUNACEK_BI_RASTRIGIN)
        return "CEC_2013_17_LUNACEK_BI_RASTRIGIN";


    if (funcion== tipo_funciones::CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN)
        return "CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN";


    if (funcion== tipo_funciones::CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK)
        return "CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK";


    if (funcion== tipo_funciones::CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6)
        return "CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6";


    if (funcion== tipo_funciones::CEC_2013_21_COMPOSITION_FUNCTION_1)
        return "CEC_2013_21_COMPOSITION_FUNCTION_1";


    if (funcion== tipo_funciones::CEC_2013_22_COMPOSITION_FUNCTION_2)
        return "CEC_2013_22_COMPOSITION_FUNCTION_2";


    if (funcion== tipo_funciones::CEC_2013_23_COMPOSITION_FUNCTION_3)
        return "CEC_2013_23_COMPOSITION_FUNCTION_3";


    if (funcion== tipo_funciones::CEC_2013_24_COMPOSITION_FUNCTION_4)
        return "CEC_2013_24_COMPOSITION_FUNCTION_4";


    if (funcion== tipo_funciones::CEC_2013_25_COMPOSITION_FUNCTION_5)
        return "CEC_2013_25_COMPOSITION_FUNCTION_5";


    if (funcion== tipo_funciones::CEC_2013_26_COMPOSITION_FUNCTION_6)
        return "CEC_2013_26_COMPOSITION_FUNCTION_6";


    if (funcion== tipo_funciones::CEC_2013_27_COMPOSITION_FUNCTION_7)
        return "CEC_2013_27_COMPOSITION_FUNCTION_7";


    if (funcion== tipo_funciones::CEC_2013_28_COMPOSITION_FUNCTION_8)
        return "CEC_2013_28_COMPOSITION_FUNCTION_8";


    if (funcion== tipo_funciones::STEP_1)
        return "STEP_1";


    if (funcion== tipo_funciones::STEP_2)
        return "STEP_2";


    if (funcion== tipo_funciones::STEP_3)
        return "STEP_3";


    if (funcion== tipo_funciones::STYBLINSKI_TANG)
        return "STYBLINSKI_TANG";


    if (funcion== tipo_funciones::SUM_OF_DIFFERENT_POWERS)
        return "SUM_OF_DIFFERENT_POWERS";


    if (funcion== tipo_funciones::SUM_SQUARES)
        return "SUM_SQUARES";


    if (funcion== tipo_funciones::THREE_HUMP_CAMEL)
        return "THREE_HUMP_CAMEL";


    if (funcion== tipo_funciones::TRID)
        return "TRID";


    if (funcion== tipo_funciones::WEIERSTRASS)
        return "WEIERSTRASS";


    if (funcion== tipo_funciones::ROTATED_WEIERSTRASS)
        return "ROTATED_WEIERSTRASS";


    if (funcion== tipo_funciones::XIN_SHE_YANG_1)
        return "XIN_SHE_YANG_1";


    if (funcion== tipo_funciones::XIN_SHE_YANG_2)
        return "XIN_SHE_YANG_2";


    if (funcion== tipo_funciones::XIN_SHE_YANG_3)
        return "XIN_SHE_YANG_3";


    if (funcion== tipo_funciones::XIN_SHE_YANG_4)
        return "XIN_SHE_YANG_4";


    if (funcion== tipo_funciones::XIN_SHE_YANG_5)
        return "XIN_SHE_YANG_5";


    if (funcion== tipo_funciones::XIN_SHE_YANG_6)
        return "XIN_SHE_YANG_6";


    if (funcion== tipo_funciones::XIN_SHE_YANG_7)
        return "XIN_SHE_YANG_7";


    if (funcion== tipo_funciones::XIN_SHE_YANG_8)
        return "XIN_SHE_YANG_8";


    if (funcion== tipo_funciones::YAOLIU09)
        return "YAOLIU09";


    if (funcion== tipo_funciones::YAOLIU04)
        return "YAOLIU04";


    if (funcion== tipo_funciones::ZIRILLI)
        return "ZIRILLI";


    if (funcion== tipo_funciones::ZETTL)
        return "ZETTL";


    if (funcion== tipo_funciones::ZEROSUM)
        return "ZEROSUM";


    if (funcion== tipo_funciones::ZACHAROV)
        return "ZACHAROV";

    if (funcion== tipo_funciones::CEC_2017_1_SR_BENT_CIGAR)
        return "CEC_2017_1_SR_BENT_CIGAR";

    if (funcion == tipo_funciones::CEC_2017_2_SR_ZAKHAROV)
        return "CEC_2017_2_SR_ZAKHAROV";

    if (funcion == tipo_funciones::CEC_2017_3_SR_ROSENBROCK)
        return "CEC_2017_3_SR_ROSENBROCK";

    if (funcion == tipo_funciones::CEC_2017_4_SR_RASTRIGIN)
        return "CEC_2017_4_SR_RASTRIGIN";

    if (funcion == tipo_funciones::CEC_2017_5_SR_EXPANDED_SCAFFER)
        return "CEC_2017_5_SR_EXPANDED_SCAFFER";

    if (funcion == tipo_funciones::CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN)
        return "CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN";

    if (funcion == tipo_funciones::CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN)
        return "CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN";

    if (funcion == tipo_funciones::CEC_2017_8_SR_LEVY)
        return "CEC_2017_8_SR_LEVY";

    if (funcion == tipo_funciones::CEC_2017_9_SR_SCHWEFEL)
        return "CEC_2017_9_SR_SCHWEFEL";

    if (funcion == tipo_funciones::CEC_2017_10_HYBRID_FUNCTION_1)
        return "CEC_2017_10_HYBRID_FUNCTION_1";

    if (funcion == tipo_funciones::CEC_2017_11_HYBRID_FUNCTION_2)
        return "CEC_2017_11_HYBRID_FUNCTION_2";

    if (funcion == tipo_funciones::CEC_2017_12_HYBRID_FUNCTION_3)
        return "CEC_2017_12_HYBRID_FUNCTION_3";

    if (funcion == tipo_funciones::CEC_2017_13_HYBRID_FUNCTION_4)
        return "CEC_2017_13_HYBRID_FUNCTION_4";

    if (funcion == tipo_funciones::CEC_2017_14_HYBRID_FUNCTION_5)
        return "CEC_2017_14_HYBRID_FUNCTION_5"; 

    if (funcion == tipo_funciones::CEC_2017_15_HYBRID_FUNCTION_6)
        return "CEC_2017_15_HYBRID_FUNCTION_6";

    if (funcion == tipo_funciones::CEC_2017_16_HYBRID_FUNCTION_6)
        return "CEC_2017_16_HYBRID_FUNCTION_6";

    if (funcion == tipo_funciones::CEC_2017_17_HYBRID_FUNCTION_6)
        return "CEC_2017_17_HYBRID_FUNCTION_6";

    if (funcion == tipo_funciones::CEC_2017_18_HYBRID_FUNCTION_6)
        return "CEC_2017_18_HYBRID_FUNCTION_6";

    if (funcion == tipo_funciones::CEC_2017_19_HYBRID_FUNCTION_6)
        return "CEC_2017_19_HYBRID_FUNCTION_6";

    if (funcion == tipo_funciones::CEC_2017_20_COMPOSITION_FUNCTION_1)
        return "CEC_2017_20_COMPOSITION_FUNCTION_1";

    if (funcion == tipo_funciones::CEC_2017_21_COMPOSITION_FUNCTION_2)
        return "CEC_2017_21_COMPOSITION_FUNCTION_2";

    if (funcion == tipo_funciones::CEC_2017_22_COMPOSITION_FUNCTION_3)
        return "CEC_2017_22_COMPOSITION_FUNCTION_3";

    if (funcion == tipo_funciones::CEC_2017_23_COMPOSITION_FUNCTION_4)
        return "CEC_2017_23_COMPOSITION_FUNCTION_4";

    if (funcion == tipo_funciones::CEC_2017_24_COMPOSITION_FUNCTION_5)
        return "CEC_2017_24_COMPOSITION_FUNCTION_5";

    if (funcion == tipo_funciones::CEC_2017_25_COMPOSITION_FUNCTION_6)
        return "CEC_2017_25_COMPOSITION_FUNCTION_6";

    if (funcion == tipo_funciones::CEC_2017_26_COMPOSITION_FUNCTION_7)
        return "CEC_2017_26_COMPOSITION_FUNCTION_7";

    if (funcion == tipo_funciones::CEC_2017_27_COMPOSITION_FUNCTION_8)
        return "CEC_2017_27_COMPOSITION_FUNCTION_8";

    if (funcion == tipo_funciones::CEC_2017_28_COMPOSITION_FUNCTION_9)
        return "CEC_2017_28_COMPOSITION_FUNCTION_9";

    if (funcion == tipo_funciones::CEC_2017_29_COMPOSITION_FUNCTION_10)
        return "CEC_2017_29_COMPOSITION_FUNCTION_10";

    return "NO_FUNCION";

}

// Proporcionar detalles de la función
string Funciones::detalles_de_funcion(tipo_funciones funcion_tipo_funciones, int& dimension, double lb[], double ub[]) 
{
    long suma_calcula_minimo = 0;
    long minimo = 0;
    string nombre_funcion_detalles = "";
    
    switch (funcion_tipo_funciones)
    {

        case tipo_funciones::ACKLEY_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -32.0;
                ub[i] = 32.0;
            }
            return "ACKLEY 1 ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::ROTATED_ACKLEY_1:
            for (int i = 1; i <= dimension; i++) 
            {
                lb[i] = -32.0;
                ub[i] = 32.0;
            }
            return "ROTATED ACKLEY 1 ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::ACKLEY_2:
            for (int i = 1; i <= dimension; i++) 
            {
                lb[i] = -32.0;
                ub[i] = 32.0;
            }
            return "ACKLEY 2 ( min= " + to_string(-200 + function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::ACKLEY_3:
            dimension = 2;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -4.0;
                ub[i] = 4.0;
            }
            return "ACKLEY 3 ( min= " + to_string(-195.629028238419 + function_off_set) + " en (+0.682584587365898, -0.36075325513719) o (-0.682584587365898, -0.36075325513719))";
            
        case tipo_funciones::ACKLEY_4:
            for (int i = 1; i <= dimension; i++) 
            {
                lb[i] = -35.0;
                ub[i] = 35.0;
            }
            return "ACKLEY 4 (para dimension 2 min= " + to_string(-4.590101633799122 + function_off_set) + " en -1.51, -0.755))";
            
        case tipo_funciones::ADJIMAN:
            dimension = 2;
            lb[1] = -1.0;
            lb[2] = -1.0;
            ub[1] = 2.0;
            ub[2] = 1.0;
            return "ADJIMAN ( min= " + to_string(-2.02181 + function_off_set) + " en 2, 0))";
            
        case tipo_funciones::ALPINE_1:
            for (int i = 1; i <= dimension; i++) 
            {
                lb[i] = 0.0;
                ub[i] = 10.0;
            }
            return "ALPINE 1 ( min= " + to_string(function_off_set) + " en 0,0,0 ....))";
            
        case tipo_funciones::ALPINE_2:
            for (int i = 1; i <= dimension; i++) 
            {
                lb[i] = 0.0;
                ub[i] = 10.0;
            }
            return "ALPINE 2 ( min= " + to_string(-6.1295 + function_off_set) + " en 7.917, ? ))";
            
        case tipo_funciones::BARTELS:
            dimension = 2;
            for (int i = 1; i <= dimension; i++) 
            {
                lb[i] = -500.0;
                ub[i] = 500.0;
            }
            return "BARTELS ( min= " + to_string(1.0 + function_off_set) + " en 0,0 ))";
            
        case tipo_funciones::BEALE:
            dimension = 2;
            lb[1] = -4.5;
            ub[1] = 4.5;
            lb[2] = -4.5;
            ub[2] = 4.5;
            return "BEALE ( min= " + to_string(function_off_set) + " en 3, 0.5)";
            
        case tipo_funciones::BIRD:
            dimension = 2;
            lb[1] = - M_PI * 2.0;
            ub[1] = M_PI * 2.0;
            lb[2] = -M_PI * 2.0;
            ub[2] = M_PI * 2.0;
            return "BIRD ( min= " + to_string(-106.764537 + function_off_set) + " en (4.70104, 3.15294) y (-1.58214, -3.13024))";
            
        case tipo_funciones::BIGGS_EXP2:
            dimension = 2;
            lb[1] = 0.0;
            ub[1] = 20.0;
            lb[2] = 0.0;
            ub[2] = 20.0;
            return "BIGGS EXP 2 ( min= " + to_string(function_off_set) + " en 1,10)";
            
        case tipo_funciones::BIGGS_EXP3:
            dimension = 3;
            lb[1] = 0.0;
            ub[1] = 20.0;
            lb[2] = 0.0;
            ub[2] = 20.0;
            lb[3] = 0.0;
            ub[3] = 20.0;
            return "BIGGS EXP 3 ( min= " + to_string(function_off_set) + " en 1,10,5)";
            
        case tipo_funciones::BIGGS_EXP4:
            dimension = 4;
            lb[1] = 0.0;
            ub[1] = 20.0;
            lb[2] = 0.0;
            ub[2] = 20.0;
            lb[3] = 0.0;
            ub[3] = 20.0;
            lb[4] = 0.0;
            ub[4] = 20.0;
            return "BIGGS EXP 4 ( min= " + to_string(function_off_set) + " en 1,10,1,5)";
            
        case tipo_funciones::BIGGS_EXP5:
            dimension = 5;
            lb[1] = 0.0;
            ub[1] = 20.0;
            lb[2] = 0.0;
            ub[2] = 20.0;
            lb[3] = 0.0;
            ub[3] = 20.0;
            lb[4] = 0.0;
            ub[4] = 20.0;
            lb[5] = 0.0;
            ub[5] = 20.0;
            return "BIGGS EXP 5 ( min= " + to_string(function_off_set) + " en 1,10,1,5,4)";
            
        case tipo_funciones::BIGGS_EXP6:
            dimension = 6;
            lb[1] = 0.0;
            ub[1] = 20.0;
            lb[2] = 0.0;
            ub[2] = 20.0;
            lb[3] = 0.0;
            ub[3] = 20.0;
            lb[4] = 0.0;
            ub[4] = 20.0;
            lb[5] = 0.0;
            ub[5] = 20.0;
            lb[6] = 0.0;
            ub[6] = 20.0;
            return "BIGGS EXP 6 ( min= " + to_string(function_off_set) + " en 1,10,1,5,4,?)";
            
        case tipo_funciones::BOHACHEVSKY_1:
            dimension = 2;
            lb[1] = -100.0;
            ub[1] = 100.0;
            lb[2] = -100.0;
            ub[2] = 100.0;
            return "BOHACHEVSKY 1 ( min= " + to_string(function_off_set) + " en 0,0)";
            
        case tipo_funciones::BOHACHEVSKY_2:
            dimension = 2;
            lb[1] = -100.0;
            ub[1] = 100.0;
            lb[2] = -100.0;
            ub[2] = 100.0;
            return "BOHACHEVSKY 2 ( min= " + to_string(function_off_set) + " en 0,0)";
            
        case tipo_funciones::BOHACHEVSKY_3:
            dimension = 2;
            lb[1] = -100.0;
            ub[1] = 100.0;
            lb[2] = -100.0;
            ub[2] = 100.0;
            return "BOHACHEVSKY 3 ( min= " + to_string(function_off_set) + " en 0,0)";
            
        case tipo_funciones::BOOTH:
            dimension = 2;
            lb[1] = -10.0;
            ub[1] = 10.0;
            lb[2] = -10.0;
            ub[2] = 10.0;
            return "BOOTH  (min= " + to_string(function_off_set) + " en 1,3)";
            
        case tipo_funciones::BOX_BETTS:
            dimension = 3;
            lb[1] = -0.25;
            lb[2] = 0.01;
            lb[3] = 0.01;
            ub[1] = 0.25;
            ub[2] = 2.5;
            ub[3] = 2.5;
            return "BOX BETTS ( min= " + to_string(function_off_set) + " en 1,10,1)";
            
        case tipo_funciones::BRAD:
            dimension = 3;
            lb[1] = 0.9;
            lb[2] = 9.0;
            lb[3] = 0.9;
            ub[1] = 1.2;
            ub[2] = 11.2;
            ub[3] = 1.2;
            return "BRAD ( min= " + to_string(0.00821487 + function_off_set) + " en 0.0824,1.133,2.3437)";
            
        case tipo_funciones::BRANIN_1:
            dimension = 2;
            lb[1] = -5.0;
            lb[2] = -5.0;
            ub[1] = 5.0;
            ub[2] = 5.0;
            return "BRANIN 1 ( min= " + to_string(0.397887 + function_off_set) + " en (-3.142, 12.275) o (3.142, 2.275)o (9.425, 2.425))";
            
        case tipo_funciones::BRANIN_2:
            dimension = 2;
            lb[1] = -5.0;
            lb[2] = 0.0;
            ub[1] = 10.0;
            ub[2] = 15.0;
            return "BRANIN 2 ( min= " + to_string(-0.179891239069905 + function_off_set) + " en (-3.196988423389338, 12.526257883092258))";
            
        case tipo_funciones::BRENT:
            dimension = 2;
            lb[1] = -20.0;
            lb[2] = -20.0;
            ub[1] = -0.0;
            ub[2] = -0.0;
            return "BRENT ( min= " + to_string(1.3838965 + function_off_set) + " en -87 en -10, -10)";
            
        case tipo_funciones::BROWN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 4.0;
            }
            return "BROWN ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::BUKIN_2:
            dimension = 2;
            lb[1] = -15.0;
            lb[2] = -3.0;
            ub[1] = -5.0;
            ub[2] = 3.0;
            return "BUKIN 2 ( min= " + to_string(function_off_set) + " en -10,0)";
            
        case tipo_funciones::BUKIN_4:
            dimension = 2;
            lb[1] = -15.0;
            lb[2] = -3.0;
            ub[1] = -5.0;
            ub[2] = 3.0;
            return "BUKIN 4 ( min= " + to_string(function_off_set) + " en -10,0)";
            
        case tipo_funciones::BUKIN_6:
            dimension = 2;
            lb[1] = -15.0;
            lb[2] = -3.0;
            ub[1] = -5.0;
            ub[2] = 3.0;
            return "BUKIN 6 ( min= " + to_string(function_off_set) + " en -10,1)";
            
        case tipo_funciones::CEC_2005_CF1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CEC_2005_CF1 ( min= " + to_string(function_off_set) + " en 0,0,0...)";
            
        case tipo_funciones::CEC_2005_CF2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CEC_2005_CF2 ( min= " + to_string(function_off_set) + " en 0,0,0...)";
            
        case tipo_funciones::CEC_2005_CF3:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CEC_2005_CF3 ( min= " + to_string(function_off_set) + " en 0,0,0...)";
            
        case tipo_funciones::CEC_2005_CF4:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CEC_2005_CF4 ( min= " + to_string(function_off_set) + " en 0,0,0...)";
            
        case tipo_funciones::CEC_2005_CF5:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CEC_2005_CF5 ( min= " + to_string(function_off_set) + " en 0,0,0...)";
            
        case tipo_funciones::CEC_2005_CF6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CEC_2005_CF6 ( min= " + to_string(function_off_set) + " en 0,0,0...)";
            
        case tipo_funciones::CHEN_BIRD:
            dimension = 2;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CHEN BIRD ( min= " + to_string(2000.003999984000 + function_off_set) + " en 0.5, 0.5 )";
            
        case tipo_funciones::CHEN_V:
            dimension = 2;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "CHEN V ( min= " + to_string(-2000 + function_off_set) + " en 0.388888888888889, 0.722222222222222))";
            
        case tipo_funciones::CHICHINADZE:
            dimension = 2;
            lb[1] = -30.0;
            ub[1] = 30.0;
            lb[2] = -30.0;
            ub[2] = 30.0;
            return "CHICHINADZE ( min= " + to_string(-42.94438701899098 + function_off_set) + " en 6.189866586965680,0.5)";
            
        case tipo_funciones::CHUNG_REYNOLDS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CHUNG REYNOLDS ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::COLVILLE:
            dimension = 4;
            lb[1] = -10.0;
            ub[1] = 10.0;
            lb[2] = -10.0;
            ub[2] = 10.0;
            lb[3] = -10.0;
            ub[3] = 10.0;
            lb[4] = -10.0;
            ub[4] = 10.0;
            return "COLVILLE ( min= " + to_string(function_off_set) + " en 1,1,1,1)";
            
        case tipo_funciones::CORANA:
            dimension = 4;
            lb[1] = -100.0;
            ub[1] = 100.0;
            lb[2] = -100.0;
            ub[2] = 100.0;
            lb[3] = -100.0;
            ub[3] = 100.0;
            lb[4] = -100.0;
            ub[4] = 100.0;
            return "CORANA ( min= " + to_string(function_off_set) + " en 0,0,0,0)";
            
        case tipo_funciones::COSINE_MIXTURE_2:
            dimension = 2;
            lb[1] = -1.0;
            ub[1] = 1.0;
            lb[2] = -1.0;
            ub[2] = 1.0;
            return "COSINE MIXTURE 2 ( min= " + to_string(function_off_set) + " en 0.2, 0.2)";
            
        case tipo_funciones::COSINE_MIXTURE_4:
            dimension = 4;
            lb[1] = -1.0;
            ub[1] = 1.0;
            lb[2] = -1.0;
            ub[2] = 1.0;
            lb[3] = -1.0;
            ub[3] = 1.0;
            lb[4] = -1.0;
            ub[4] = 1.0;
            return "COSINE MIXTURE  4 ( min= " + to_string(function_off_set) + " en 0.4, 0.4)";
            
        case tipo_funciones::CROSS_IN_TRAY:
            dimension = 2;
            lb[1] = -10.0;
            ub[1] = 10.0;
            lb[2] = -10.0;
            ub[2] = 10.0;
            return "CROSS_IN_TRAY ( min= " + to_string(-2.06261218 + function_off_set) + " en +-1.349406685353340, +-1.349406608602084)";
            
        case tipo_funciones::CSENDES:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            return "CSENDES ( min= " + to_string(function_off_set) + " en xi=0)";
            
        case tipo_funciones::CUBE:
            dimension = 2;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "CUBE ( min= " + to_string(function_off_set) + " en 1,1)";
            
        case tipo_funciones::DAMAVANDI:
            dimension = 2;
            lb[1] = 0.0;
            lb[2] = 0.0;
            ub[1] = 14.0;
            ub[2] = 14.0;
            return "DAMAVANDI ( min= " + to_string(function_off_set) + " en 2,2)";
            
        case tipo_funciones::DEB_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            return "DEB_1 ( min= " + to_string(function_off_set) + " en ?)"; //REVISAR - Tiene varios mínimos pero no sé en dónde
            
        case tipo_funciones::DEB_3:
            dimension = 3;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            return "DEB_3 ( min= " + to_string(function_off_set) + " en ?)"; //REVISAR - Tiene varios mínimos
            
        case tipo_funciones::DECKKERS_AARTS:
            dimension = 2;
            lb[1] = -20.0;
            lb[2] = -20.0;
            ub[1] = 20.0;
            ub[2] = 20.0;
            return "DECKKERS_AARTS ( min= " + to_string(-24777 + function_off_set) + " en 0,+-15)";
            
        case tipo_funciones::DE_VILLIERS_GLASSER_1:
            dimension = 4;
            lb[1] = 1.0;
            lb[2] = 1.0;
            lb[3] = 1.0;
            lb[4] = 1.0;
            ub[1] = 100.0;
            ub[2] = 100.0;
            ub[3] = 100.0;
            ub[4] = 100.0;
            return "DE_VILLIERS_GLASSER_1 ( min= " + to_string(function_off_set) + " en ?)"; //REVISAR
            
        case tipo_funciones::DE_VILLIERS_GLASSER_2:
            dimension = 5;
            lb[1] = 1.0;
            lb[2] = 1.0;
            lb[3] = 1.0;
            lb[4] = 1.0;
            lb[5] = 0.0;
            ub[1] = 60.0;
            ub[2] = 5.0;
            ub[3] = 5.0;
            ub[4] = 5.0;
            ub[5] = 1.0;
            return "DE_VILLIERS_GLASSER_2 ( min= " + to_string(function_off_set) + " en ?)"; //REVISAR
            
        case tipo_funciones::DIXON_PRICE:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "DIXON_PRICE ( min= " + to_string(function_off_set) + " xi=2^((2^i - 2)/2^i))";
            
        case tipo_funciones::DOLAN:
            dimension = 5;
            lb[1] = -100.0;
            lb[2] = -100.0;
            lb[3] = -100.0;
            lb[4] = -100.0;
            lb[5] = -100.0;
            ub[1] = 100.0;
            ub[2] = 100.0;
            ub[3] = 100.0;
            ub[4] = 100.0;
            ub[5] = 100.0;
            return "DOLAN ( min= " + to_string(function_off_set) + " en ?)"; //REVISAR
            
        case tipo_funciones::EASOM:
            dimension = 2;
            lb[1] = -10.0;
            ub[1] = 10.0;
            lb[2] = -10.0;
            ub[2] = 10.0;
            return "EASOM ( min= " + to_string(-1.0 + function_off_set) + " en 3.14, 3.14)";
            
        case tipo_funciones::EGG_CRATE:
            dimension = 2;
            lb[1] = -5.0;
            ub[1] = 5.0;
            lb[2] = -5.0;
            ub[2] = 5.0;
            return "EGG CRATE ( min= " + to_string(function_off_set) + " en 0,0)";
            
        case tipo_funciones::EGG_HOLDER:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -512.0;
                ub[i] = 512.0;
            }
            return "EGG HOLDER ( min= " + to_string(-959.6407 + function_off_set) + " en 512,404.2319)";
            
        case tipo_funciones::EL_ATTAR_VIDYASAGAR_DUTTA:
            dimension = 3;
            lb[1] = -500.0;
            lb[2] = -500.0;
            ub[1] = 500.0;
            ub[2] = 500.0;
            return "EL_ATTAR_VIDYASAGAR_DUTTA ( min= " + to_string(1.712780354862198 + function_off_set) + " en 3.40918683,-2.17143304)";
            
        case tipo_funciones::EXPONENTIAL:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            return "EXPONENTIAL ( min= " + to_string(-1 + function_off_set) + " en xi=0)";
            
        case tipo_funciones::EXP_2:
            dimension = 2;
            lb[1] = 0.0;
            ub[1] = 20.0;
            lb[2] = 0.0;
            ub[2] = 20.0;
            return "EXP 2 ( min= " + to_string(function_off_set) + " en 1,0.1)";
            
        case tipo_funciones::FREUDENSTEIN_ROTH:
            dimension = 2;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "FREUDENSTEIN_ROTH ( min= " + to_string(function_off_set) + " en 5,4)";
            
        case tipo_funciones::GEAR:
            dimension = 4;
            lb[1] = 12.0;
            ub[1] = 60.0;
            lb[2] = 12.0;
            ub[2] = 60.0;
            lb[3] = 12.0;
            ub[3] = 60.0;
            lb[4] = 12.0;
            ub[4] = 60.0;
            return "GEAR ( min= " + to_string(2.7E-12 + function_off_set) + " en 16,19,43,49)";
            
        case tipo_funciones::GENERALIZED_PENALIZED_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -50.0;
                ub[i] = 50.0;
            }
            return "GENERALIZED PENALIZED 1 ( min= " + to_string(function_off_set) + " en -1,-1,-1,...)";
            
        case tipo_funciones::GENERALIZED_PENALIZED_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -50.0;
                ub[i] = 50.0;
            }
            return "GENERALIZED PENALIZED 2 ( min= " + to_string(function_off_set) + " en 1,1,1,...)";
            
        case tipo_funciones::GIUNTA:
            dimension = 2;
            lb[1] = -1.0;
            lb[2] = -1.0;
            ub[1] = 1.0;
            ub[2] = 1.0;
            return "GIUNTA ( min= " + to_string(0.060447042053690566 + function_off_set) + " en 0.45834282,0.45834282)";
            
        case tipo_funciones::GOLDSTEIN_PRICE:
            dimension = 2;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -2.0;
                ub[i] = 2.0;
            }
            return "GOLDSTEIN PRICE ( min= " + to_string(3.0 + function_off_set) + " en 0, -1)";
            
        case tipo_funciones::GRIEWANK:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -600.0;
                ub[i] = 600.0;
            }
            return "GRIEWANK ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::HELICAL_VALLEY:
            dimension = 3;
            lb[1] = -10.0;
            lb[2] = -10.0;
            lb[3] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            ub[3] = 10.0;
            return "HELICAL_VALLEY ( min= " + to_string(function_off_set) + " en 1,0,0)";
            
        case tipo_funciones::JENNRICH_SAMPSON:
            dimension = 2;
            lb[1] = -1.0;
            lb[2] = -1.0;
            ub[1] = 1.0;
            ub[2] = 1.0;
            return "JENNRICH_SAMPSON ( min= " + to_string(124.3612 + function_off_set) + " en 0.257825, 0.257825)";
            
        case tipo_funciones::KEANE:
            dimension = 3;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "KEANE ( min= " + to_string(-0.673668 + function_off_set) + " en {0, 1.39325},{1.39325, 0})";
            
        case tipo_funciones::MIELE_CANTRELL:
            dimension = 4;
            lb[1] = -1.0;
            lb[2] = -1.0;
            lb[3] = -1.0;
            lb[4] = -1.0;
            ub[1] = 1.0;
            ub[2] = 1.0;
            ub[3] = 1.0;
            ub[4] = 1.0;
            return "MIELE_CANTRELL ( min= " + to_string(function_off_set) + " en 0,1,1,1)";
            
        case tipo_funciones::ROTATED_GRIEWANK:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -600.0;
                ub[i] = 600.0;
            }
            return "ROTATED GRIEWANK ( min= " + to_string(function_off_set) + " en 0,0,0,...)";

        case tipo_funciones::HANSEN:
            dimension = 2;
            lb[1] = -10.0;
            ub[1] = 10.0;
            lb[2] = -10.0;
            ub[2] = 10.0;
            return "HANSEN ( min= " + to_string(-176.54 + function_off_set) + " en (-7.589893,-7.708314), (-7.589893,-1.425128), (-7.589893, 4.858057), (-1.306708, -7.708314), (-1.306708, 4.858057), (4.976478, 4.858057), (-4.976478,-1.425128), (4.976478,-7.708314))";
            
        case tipo_funciones::HARTMANN_3D:
            dimension = 3;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = 1.0;
            }
            return "HARTMANN 3D ( min= " + to_string(-3.86 + function_off_set) + " en 0.114, 0.556, 0.852)";
            
        case tipo_funciones::HARTMANN_6D:
            dimension = 6;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = 1.0;
            }
            return "HARTMANN 6D ( min= " + to_string(-3.32 + function_off_set) + " en 0.201, 0.150, 0.477; 0.275, 0.311, 0.657)";
            
        case tipo_funciones::HIMMELBLAU:
            dimension = 2;
            lb[1] = -6.0;
            ub[1] = 6.0;
            lb[2] = -6.0;
            ub[2] = 6.0;
            return "HIMMELBLAU ( min= " + to_string(function_off_set) + " en (3,2),(3.584428340330,-1.848126526964),(-3.779310253378,-3.283185991286),(-2.805118086953,3.131312518250))";
            
        case tipo_funciones::HYPERELLIPSOID:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            suma_calcula_minimo = 0;
            for (int i = 1; i <= dimension; i++)
                suma_calcula_minimo += (long)pow(i, 2);
            return "HYPERELLIPSOID ( min= " + to_string(suma_calcula_minimo + function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::HOLZMAN_1:
            dimension = 3;
            lb[1] = 0.0;
            lb[2] = 0.0;
            lb[3] = 0.0;
            ub[1] = 100.0;
            ub[2] = 25.6;
            ub[3] = 5.0;
            return "HOLZMAN 1 ( min= " + to_string(function_off_set) + " en 50,25,1.5)";
            
        case tipo_funciones::HOLZMAN_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "HOLZMAN 2 (min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::HOSAKI:
            dimension = 2;
            lb[1] = 0.0;
            lb[2] = 0.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "HOSAKI 1 (min= " + to_string(-2.35458 + function_off_set) + " en 4, 2)";
            
        case tipo_funciones::KATSUURAS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = 100.0;
            }
            return "KATSUURAS (min= " + to_string(1.0 + function_off_set) + " en 0,0,0....)";
            
        case tipo_funciones::KOWALIK:
            dimension = 4;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "KOWALIK ( min= " + to_string(0.00030748610 + function_off_set) + " en 0.192833,0.190836,0.123117,0.135766)";
            
        case tipo_funciones::LANGERMAN:
            dimension = 2;
            lb[1] = 0.0;
            lb[2] = 0.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "LANGERMAN ( min= " + to_string(-5.1621259 + function_off_set) + " en 2.00299219, 1.006096)";
            
        case tipo_funciones::LEON:
            dimension = 2;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "LEON ( min= " + to_string(function_off_set) + " en 1,1)";
            
        case tipo_funciones::LEVY_8:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "LEVY_8 ( min= " + to_string(function_off_set) + " en 1,1,1,...)";
            
        case tipo_funciones::MATYAS:
            dimension = 2;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "MATYAS ( min= " + to_string(function_off_set) + " en 0,0)";
            
        case tipo_funciones::MC_CORMICK:
            dimension = 2;
            lb[1] = -1.5;
            lb[2] = -3.0;
            ub[1] = 4.0;
            ub[2] = 4.0;
            return "MC_CORMICK ( min= " + to_string(-1.9133 + function_off_set) + " en -0.54719,-1.54719)";
            
        case tipo_funciones::MICHALEWICZ:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = M_PI;
            }
            return "MICHALEWICZ  (dimension 2 min= " + to_string(-1.80130341009855321 + function_off_set) + " en 2.20290552014618, 1.57079632677565)";
            
        case tipo_funciones::NEUMAIER_PERM:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -dimension;
                ub[i] = dimension;
            }
            nombre_funcion_detalles = "NEUMAIER_PERM ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(i) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::NEUMAIER_PERM_0:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            nombre_funcion_detalles = "NEUMAIER_PERM_0 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(1 / i) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::PARSOPOULOS:
            dimension = 2;
            lb[1] = -5.0;
            lb[2] = -5.0;
            ub[1] = 5.0;
            ub[2] = 5.0;
            return "PARSOPOULOS ( min= " + to_string(function_off_set) + " en(k PI/2, lambda PI) donde k= +-1,+-3,... y lambda=0,+-1,+-2,...";
            
        case tipo_funciones::PATHOLOGICAL:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "PATHOLOGICAL ( min= " + to_string(function_off_set) + "en xi =0)";
            
        case tipo_funciones::PAVIANI:
            dimension = 10;
            lb[1] = 2.001;
            ub[1] = 9.999;
            lb[2] = 2.001;
            ub[2] = 9.999;
            lb[3] = 2.001;
            ub[3] = 9.999;
            lb[4] = 2.001;
            ub[4] = 9.999;
            lb[5] = 2.001;
            ub[5] = 9.999;
            lb[6] = 2.001;
            ub[6] = 9.999;
            lb[7] = 2.001;
            ub[7] = 9.999;
            lb[8] = 2.001;
            ub[8] = 9.999;
            lb[9] = 2.001;
            ub[9] = 9.999;
            lb[10] = 2.001;
            ub[10] = 9.999;
            return "PAVIANI ( min= " + to_string(-45.7784684040686 + function_off_set) + " en xi=9.350266)";
            
        case tipo_funciones::PEN_HOLDER:
            dimension = 2;
            lb[1] = -11.0;
            lb[2] = -11.0;
            ub[1] = 11.0;
            ub[2] = 11.0;
            return "PEN_HOLDER ( min= " + to_string(-0.9635348327265058 + function_off_set) + " en xi= +-9.646167671043401)";
            
        case tipo_funciones::PINTER:
            for (int i = 1; i < dimension; i++)
            {
                lb[i] = -10;
                ub[i] = 10;
            }
            return "PINTER ( min = " + to_string(function_off_set) + " en 3, -1, 0, 1, ... , 3, -1, 0, 1)";
            
            
        case tipo_funciones::POWELL:
            // La dimensión debe ser múltiplo de 4
            dimension = int(floor(dimension / 4.0));
            if (dimension < 4) dimension = 4;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -4.0;
                ub[i] = 5.0;
            }
            return "POWELL ( min= " + to_string(function_off_set) + " en xi=0)";
            
        case tipo_funciones::POWELL_SINGULAR_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -4.0;
                ub[i] = 5.0;
            }
            return "POWELL_SINGULAR_2 ( min= " + to_string(function_off_set) + " en ?)";//REVISAR
            
        case tipo_funciones::POWELL_SUM:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            return "POWELL_SUM ( min= " + to_string(function_off_set) + " en xi=0)"; //REVISAR. El mínimo lo deduje
            
        case tipo_funciones::PRICE_1:
            dimension = 2;
            lb[1] = -500.0;
            lb[2] = -500.0;
            ub[1] = 500.0;
            ub[2] = 500.0;
            return "PRICE_1 ( min= " + to_string(function_off_set) + " en +-5,+-5)";
            
        case tipo_funciones::PRICE_2:
            dimension = 2;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "PRICE_2 ( min= " + to_string(0.9 + function_off_set) + " en 0,0)";
            
        case tipo_funciones::PRICE_4:
            dimension = 2;
            lb[1] = -5.0;
            lb[2] = -5.0;
            ub[1] = 5.0;
            ub[2] = 5.0;
            return "PRICE_4 ( min= " + to_string(function_off_set) + " en {0, 0}, {2, 4}, {1.464, -2.506})";

        case tipo_funciones::QING:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -500.0;
                ub[i] = 500.0;
            }
            return "QING ( min= " + to_string(-3873.7243 + function_off_set) + " en +-raiz(i))";
            
        case tipo_funciones::QUADRATIC:
            dimension = 2;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "QUADRATIC ( min= " + to_string(function_off_set) + " en 0.19388, 0.48513)";
            
        case tipo_funciones::QUARTIC_WITH_NOISE:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.28;
                ub[i] = 1.28;
            }
            return "QUARTIC WITH NOISE ( min= " + to_string(function_off_set) + " + random[0,1] en 0,0,0,...)";
            
        case tipo_funciones::QUARTIC_WITHOUT_NOISE:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.28;
                ub[i] = 1.28;
            }
            return "QUARTIC WITHOUT NOISE ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::QUINTIC:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "QUINTIC ( min= " + to_string(function_off_set) + " en xi=-1 or 2)";
            
        case tipo_funciones::RANA:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -400.0;
                ub[i] = 400.0;
            }
            return "RANA ( min= " + to_string(-928.5478 + function_off_set) + " en ?)";//REVISAR
            
        case tipo_funciones::RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.12;
                ub[i] = 5.12;
            }
            return "RASTRIGIN ( min= " + to_string(function_off_set) + " en 0, 0, 0,...)";
            
        case tipo_funciones::ROTATED_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.12;
                ub[i] = 5.12;
            }
            return "ROTATED RASTRIGIN ( min= " + to_string(function_off_set) + " en 0, 0, 0,...)";
            
        case tipo_funciones::ROTATED_NON_CONTINUOUS_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.12;
                ub[i] = 5.12;
            }
            return "ROTATED NON CONTINUOUS RASTRIGIN ( min= " + to_string(function_off_set) + " en 0, 0, 0,...)";
            
        case tipo_funciones::NON_CONTINUOUS_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.12;
                ub[i] = 5.12;
            }
            return "NON CONTINUOUS RASTRIGIN ( min= " + to_string(function_off_set) + " en 0, 0, 0,...)";
            
        case tipo_funciones::ROSENBROCK:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -30.0;
                ub[i] = 30.0;
            }
            return "ROSENBROCK ( min= " + to_string(function_off_set) + " en 1,1,1,...)";
            
        case tipo_funciones::ROTATED_HYPERELLIPSOID:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "ROTATED HYPERELLIPSOID ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::RUMP:
            dimension = 2;
            lb[1] = 0.0;
            lb[2] = 0.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "RUMP ( min= " + to_string(function_off_set) + " en 0,0)";
           
        case tipo_funciones::SALOMON:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "SALOMON ( min= " + to_string(function_off_set) + " en 0,0)";
            
        case tipo_funciones::SCHWEFEL:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -500.0;
                ub[i] = 500.0;
            }
            return "SCHWEFEL ( min= " + to_string(function_off_set) + " en 420.9687, 420.9687, 420.9687,...)";
            
        case tipo_funciones::ROTATED_SCHWEFEL:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -500.0;
                ub[i] = 500.0;
            }
            return "ROTATED SCHWEFEL ( min= " + to_string(function_off_set) + " en 420.9687, 420.9687, 420.9687,...)";
            
        case tipo_funciones::SCHWEFEL_221:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "SCHWEFEL 2.21 ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::SCHWEFEL_222:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "SCHWEFEL 2.22 ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::SHEKEL_FOXHOLE:
            dimension = 2;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -65.536;
                ub[i] = 65.536;
            }
            return "SHEKEL FOXHOLE ( min= " + to_string(0.998003837794449325873406851315 + function_off_set) + " en -31.97833, -31.97833)";
            
        case tipo_funciones::SHEKEL_4_5:
            dimension = 4;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = 10.0;
            }
            return "SHEKEL 4 5 ( min= " + to_string(-10.1532 + function_off_set) + " en 4.00004, 4.00013, 4.00004, 4.00013)";
            
        case tipo_funciones::SHEKEL_4_7:
            dimension = 4;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = 10.0;
            }
            return "SHEKEL 4 7 ( min= " + to_string(-10.403 + function_off_set) + " en 4.00057,4.00069,3.99949,3.99961)";
            
        case tipo_funciones::SHEKEL_4_10:
            dimension = 4;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = 10.0;
            }
            return "SHEKEL 4 10 ( min= " + to_string(-10.5364 + function_off_set) + " en 4.00075,4.00059,3.99966,3.99951)";
            
        case tipo_funciones::SHUBERT:
            dimension = 2;
            lb[1] = -10.0;
            lb[2] = -10.0;
            ub[1] = 10.0;
            ub[2] = 10.0;
            return "SHUBERT (min= " + to_string(-186.7309 + function_off_set) + ") en ?"; //REVISAR
            
        case tipo_funciones::SIX_HUMP_CAMEL:
            dimension = 2;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "SIX HUMP CAMEL BACK ( min= " + to_string(-1.0316285 + function_off_set) + " en 0.08983,-0.7126 y -0.08983,0.7126)";
            
        case tipo_funciones::SPHERE:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "SPHERE ( min= " + to_string(function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::CEC_2013_1_SPHERE:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -1400.0;
            nombre_funcion_detalles = "CEC_2013_1_SPHERE ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -1300.0;
            nombre_funcion_detalles = "CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_3_ROTATED_BENT_CIGAR:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -1200.0;
            nombre_funcion_detalles = "CEC_2013_3_ROTATED_BENT_CIGAR ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_4_ROTATED_DISCUS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -1100.0;
            nombre_funcion_detalles = "CEC_2013_4_ROTATED_DISCUS ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_5_DIFFERENT_POWERS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -1000.0;
            return "CEC_2013_5_DIFFERENT_POWERS ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            nombre_funcion_detalles += ")";
            
        case tipo_funciones::CEC_2013_5A_ROTATED_DIFFERENT_POWERS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -1000.0;
            nombre_funcion_detalles = "CEC_2013_5_DIFFERENT_POWERS ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_6_ROTATED_ROSENBROCK:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -900.0;
            nombre_funcion_detalles = "CEC_2013_6_ROTATED_ROSENBROCK ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_7_ROTATED_SCHAFFER_F7:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -800.0;
            nombre_funcion_detalles = "CEC_2013_7_ROTATED_SCHAFFER_F7 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_8_ROTATED_ACKLEY:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -700.0;
            nombre_funcion_detalles = "CEC_2013_8_ROTATED_ACKLEY ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_9_ROTATED_WEIERSTRASS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -600.0;
            nombre_funcion_detalles = "CEC_2013_9_ROTATED_WEIERSTRASS ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_10_ROTATED_GRIEWANK:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -500.0;
            nombre_funcion_detalles = "CEC_2013_10_ROTATED_GRIEWANK ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_11_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -400.0;
            nombre_funcion_detalles = "CEC_2013_11_RASTRIGIN ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_12_ROTATED_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -300.0;
            nombre_funcion_detalles = "CEC_2013_12_ROTATED_RASTRIGIN ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -200.0;
            nombre_funcion_detalles = "CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_14_SCHWEFEL:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = -100.0;
            nombre_funcion_detalles = "CEC_2013_14_SCHWEFEL ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_15_ROTATED_SCHWEFEL:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 100.0;
            nombre_funcion_detalles = "CEC_2013_15_ROTATED_SCHWEFEL ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_16_ROTATED_KATSUURA:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 200.0;
            nombre_funcion_detalles = "CEC_2013_16_ROTATED_KATSUURA ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles += ")";
            
        case tipo_funciones::CEC_2013_17_LUNACEK_BI_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 300.0;
            nombre_funcion_detalles = "CEC_2013_17_LUNACEK_BI_RASTRIGIN ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 400.0;
            nombre_funcion_detalles = "CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 500.0;
            nombre_funcion_detalles = "CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 600.0;
            nombre_funcion_detalles = "CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_21_COMPOSITION_FUNCTION_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 700.0;
            nombre_funcion_detalles = "CEC_2013_21_COMPOSITION_FUNCTION_1 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_22_COMPOSITION_FUNCTION_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 800.0;
            nombre_funcion_detalles = "CEC_2013_22_COMPOSITION_FUNCTION_2 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_23_COMPOSITION_FUNCTION_3:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 900.0;
            nombre_funcion_detalles = "CEC_2013_23_COMPOSITION_FUNCTION_3 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_24_COMPOSITION_FUNCTION_4:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 1000.0;
            nombre_funcion_detalles = "CEC_2013_24_COMPOSITION_FUNCTION_4 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_25_COMPOSITION_FUNCTION_5:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 1100.0;
            nombre_funcion_detalles = "CEC_2013_25_COMPOSITION_FUNCTION_5 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_26_COMPOSITION_FUNCTION_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 1200.0;
            nombre_funcion_detalles = "CEC_2013_26_COMPOSITION_FUNCTION_6 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_27_COMPOSITION_FUNCTION_7:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 1300.0;
            nombre_funcion_detalles = "CEC_2013_27_COMPOSITION_FUNCTION_7 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::CEC_2013_28_COMPOSITION_FUNCTION_8:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            function_off_set = 1400.0;
            nombre_funcion_detalles = "CEC_2013_28_COMPOSITION_FUNCTION_8 ( min= " + to_string(function_off_set) + " en ";
            for (int i = 1; i <= dimension; i++)
                nombre_funcion_detalles += to_string(oinew_CEC_2013[1][i]) + " ";
            return nombre_funcion_detalles + ")";
            
        case tipo_funciones::STEP_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "STEP 1 ( min= " + to_string(function_off_set) + " en -1 < x < 1)";
            
        case tipo_funciones::STEP_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "STEP 2 ( min= " + to_string(function_off_set) + " en -0.5 <= x < 0.5)";
            
        case tipo_funciones::STEP_3:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "STEP 3 ( min= " + to_string(function_off_set) + " en -1 < x < 1)";
           
        case tipo_funciones::STYBLINSKI_TANG:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "STYBLINSKI_TANG (min= " + to_string(-39.16599 + function_off_set) + " en xi=-2.903534)";
            
        case tipo_funciones::SUM_OF_DIFFERENT_POWERS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -1.0;
                ub[i] = 1.0;
            }
            return "SUM_OF_DIFFERENT_POWERS ( min= " + to_string(function_off_set) + " en xi=0)";
            
        case tipo_funciones::SUM_SQUARES:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "SUM_SQUARES ( min= " + to_string(function_off_set) + " en xi=0)";
            
        case tipo_funciones::THREE_HUMP_CAMEL:
            dimension = 2;
            lb[1] = -5.0;
            ub[1] = 5.0;
            lb[2] = -5.0;
            ub[2] = 5.0;
            return "THREE HUMP CAMEL BACK ( min= " + to_string(function_off_set) + " en 0,0)";
            
        case tipo_funciones::TRID:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -pow(dimension, 2.0);
                ub[i] = pow(dimension, 2.0);
            }
            minimo = dimension * (dimension + 4) * (dimension - 1) / 6;
            nombre_funcion_detalles = "TRID ( min= " + to_string((minimo + function_off_set)) + " en ";
            for (int i = 1; i <= dimension; i++)
            {
                long posicion = i * (dimension + 1 - i);
                nombre_funcion_detalles += to_string(posicion) + " ";
            }
            return nombre_funcion_detalles + ")";
           
        case tipo_funciones::WEIERSTRASS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -0.5;
                ub[i] = 0.5;
            }
            return "WEIERSTRASS ( min= " + to_string(4.0 + function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::ROTATED_WEIERSTRASS:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -0.5;
                ub[i] = 0.5;
            }
            return "ROTATED WEIERSTRASS ( min= " + to_string(4.0 + function_off_set) + " en 0,0,0,...)";
            
        case tipo_funciones::XIN_SHE_YANG_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -20.0;
                ub[i] = 20.0;
            }
            return "XIN SHE YANG 1 ( min= " + to_string(-1.0 + function_off_set) + " en 0,0,0, .... )";
            
        case tipo_funciones::XIN_SHE_YANG_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "XIN SHE YANG 2 ( min= " + to_string(function_off_set) + " en 0,0,0, .... )";
            
        case tipo_funciones::XIN_SHE_YANG_3:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -M_PI * 2;
                ub[i] = M_PI * 2;
            }
            return "XIN SHE YANG 3 ( min= " + to_string(function_off_set) + " en 0,0,0, .... )";
            
        case tipo_funciones::XIN_SHE_YANG_4:
            dimension = 2;
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = 0.0;
                ub[i] = 10.0;
            }
            return "XIN SHE YANG 4 ( min= NA en 3.14,3.14 )";
           
        case tipo_funciones::XIN_SHE_YANG_5:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "XIN SHE YANG 5 ( min= " + to_string(function_off_set) + " en 0,0,0, .... )";
           
        case tipo_funciones::XIN_SHE_YANG_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "XIN SHE YANG 6 ( min= " + to_string((-1.0 + function_off_set)) + " en 0,0,0, .... )";
           
        case tipo_funciones::XIN_SHE_YANG_7:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 5.0;
            }
            return "XIN SHE YANG 7 ( min= " + to_string(function_off_set) + " en 1,0.5,0.3333, 0.25, 1/i .... )";
           
        case tipo_funciones::XIN_SHE_YANG_8:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0 * M_PI;
                ub[i] = 10.0 * M_PI;
            }
            return "XIN SHE YANG 8 ( min= " + to_string(function_off_set) + " en 0, 0, 0, .... )";
            
        case tipo_funciones::YAOLIU09:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.12;
                ub[i] = 5.12;
            }
            return "YAOLIU09 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
            
        case tipo_funciones::YAOLIU04:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "YAOLIU04 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
           
        case tipo_funciones::ZIRILLI:
            dimension = 2;
            lb[1] = -10.0;
            ub[1] = 10.0;
            lb[2] = -10.0;
            ub[2] = 10.0;
            return "ZIRILLI (min= " + to_string(-0.3523 + function_off_set) + " en -1.0465, 0)";
            
        case tipo_funciones::ZETTL:
            dimension = 2;
            lb[1] = -1.0;
            ub[1] = 5.0;
            lb[2] = -1.0;
            ub[2] = 5.0;
            return "ZETTL (min= " + to_string(-0.0037912 + function_off_set) + " en -0.029896, 0)";
            
        case tipo_funciones::ZEROSUM:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -10.0;
                ub[i] = 10.0;
            }
            return "ZEROSUM (min= " + to_string(function_off_set) + " SI SUMA Xi = 0)";
           
        case tipo_funciones::ZACHAROV:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -5.0;
                ub[i] = 10.0;
            }
            return "ZACHAROV (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";

        case tipo_funciones::CEC_2017_1_SR_BENT_CIGAR:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_1_SR_BENT_CIGAR (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";

        case tipo_funciones::CEC_2017_2_SR_ZAKHAROV:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_2_SR_ZAKHAROV (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";

        case tipo_funciones::CEC_2017_3_SR_ROSENBROCK:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_3_SR_ROSENBROCK (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";

        case tipo_funciones::CEC_2017_4_SR_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_4_SR_RASTRIGIN (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";

        case tipo_funciones::CEC_2017_5_SR_EXPANDED_SCAFFER:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_5_SR_EXPANDED_SCAFFER (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
        
        case tipo_funciones::CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_8_SR_LEVY:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_8_SR_LEVY (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_9_SR_SCHWEFEL:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_9_SR_SCHWEFEL (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_10_HYBRID_FUNCTION_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_10_HYBRID_FUNCTION_1 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_11_HYBRID_FUNCTION_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_11_HYBRID_FUNCTION_2 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_12_HYBRID_FUNCTION_3:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_12_HYBRID_FUNCTION_3 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_13_HYBRID_FUNCTION_4:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_13_HYBRID_FUNCTION_4 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_14_HYBRID_FUNCTION_5:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_14_HYBRID_FUNCTION_5 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_15_HYBRID_FUNCTION_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_15_HYBRID_FUNCTION_6 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_16_HYBRID_FUNCTION_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_16_HYBRID_FUNCTION_6 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_17_HYBRID_FUNCTION_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_17_HYBRID_FUNCTION_6 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_18_HYBRID_FUNCTION_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_18_HYBRID_FUNCTION_6 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_19_HYBRID_FUNCTION_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_19_HYBRID_FUNCTION_6 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
        
        case tipo_funciones::CEC_2017_20_COMPOSITION_FUNCTION_1:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_20_COMPOSITION_FUNCTION_1 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_21_COMPOSITION_FUNCTION_2:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_21_COMPOSITION_FUNCTION_2 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_22_COMPOSITION_FUNCTION_3:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_22_COMPOSITION_FUNCTION_3 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_23_COMPOSITION_FUNCTION_4:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_23_COMPOSITION_FUNCTION_4 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_24_COMPOSITION_FUNCTION_5:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_24_COMPOSITION_FUNCTION_5 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_25_COMPOSITION_FUNCTION_6:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_25_COMPOSITION_FUNCTION_6 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_26_COMPOSITION_FUNCTION_7:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_26_COMPOSITION_FUNCTION_7 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_27_COMPOSITION_FUNCTION_8:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_27_COMPOSITION_FUNCTION_8 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_28_COMPOSITION_FUNCTION_9:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_28_COMPOSITION_FUNCTION_9 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
       
        case tipo_funciones::CEC_2017_29_COMPOSITION_FUNCTION_10:
            for (int i = 1; i <= dimension; i++)
            {
                lb[i] = -100.0;
                ub[i] = 100.0;
            }
            return "CEC_2017_29_COMPOSITION_FUNCTION_10 (min= " + to_string(function_off_set) + " en 0, 0, 0, ....)";
    }
    return "";
}

// Evaluar la función
double Funciones::Function(double posicion_actual[], int dimension, tipo_funciones number_of_function)
{
    cantidad_de_veces_que_se_evalua_la_funcion++;

    dimensions = dimension;
    for (int i = 1; i <= dimensions; i++)
        position[i] = posicion_actual[i];

    switch (number_of_function)
    {
        case tipo_funciones::ACKLEY_1:
            return ACKLEY_1();
            
        case tipo_funciones::ROTATED_ACKLEY_1:
            return ROTATED_ACKLEY_1();
            
        case tipo_funciones::ACKLEY_2:
            return ACKLEY_2();
            
        case tipo_funciones::ACKLEY_3:
            return ACKLEY_3();
            
        case tipo_funciones::ACKLEY_4:
            return ACKLEY_4();
            
        case tipo_funciones::ADJIMAN:
            return ADJIMAN();
            
        case tipo_funciones::ALPINE_1:
            return ALPINE_1();
            
        case tipo_funciones::ALPINE_2:
            return ALPINE_2();
            
        case tipo_funciones::BARTELS:
            return BARTELS();
           
        case tipo_funciones::BEALE:
            return BEALE();
            
        case tipo_funciones::BIRD:
            return BIRD();
            
        case tipo_funciones::BIGGS_EXP2:
            return BIGGS_EXP2();
            
        case tipo_funciones::BIGGS_EXP3:
            return BIGGS_EXP3();
            
        case tipo_funciones::BIGGS_EXP4:
            return BIGGS_EXP4();
            
        case tipo_funciones::BIGGS_EXP5:
            return BIGGS_EXP5();
            
        case tipo_funciones::BIGGS_EXP6:
            return BIGGS_EXP6();
            
        case tipo_funciones::BOHACHEVSKY_1:
            return BOHACHEVSKY_1();
            
        case tipo_funciones::BOHACHEVSKY_2:
            return BOHACHEVSKY_2();
            
        case tipo_funciones::BOHACHEVSKY_3:
            return BOHACHEVSKY_3();
            
        case tipo_funciones::BOOTH:
            return BOOTH();
            
        case tipo_funciones::BOX_BETTS:
            return BOX_BETTS();
            
        case tipo_funciones::BRAD:
            return BRAD();
            
        case tipo_funciones::BRANIN_1:
            return BRANIN_1();
            
        case tipo_funciones::BRANIN_2:
            return BRANIN_2();
            
        case tipo_funciones::BRENT:
            return BRENT();
            
        case tipo_funciones::BROWN:
            return BROWN();
            
        case tipo_funciones::BUKIN_2:
            return BUKIN_2();
            
        case tipo_funciones::BUKIN_4:
            return BUKIN_4();
            
        case tipo_funciones::BUKIN_6:
            return BUKIN_6();
            
        case tipo_funciones::CEC_2005_CF1:
            return CEC_2005_CF1();
            
        case tipo_funciones::CEC_2005_CF2:
            return CEC_2005_CF2();
            
        case tipo_funciones::CEC_2005_CF3:
            return CEC_2005_CF3();
            
        case tipo_funciones::CEC_2005_CF4:
            return CEC_2005_CF4();
            
        case tipo_funciones::CEC_2005_CF5:
            return CEC_2005_CF5();
            
        case tipo_funciones::CEC_2005_CF6:
            return CEC_2005_CF6();
            
        case tipo_funciones::CHEN_BIRD:
            return CHEN_BIRD();
            
        case tipo_funciones::CHEN_V:
            return CHEN_V();
            
        case tipo_funciones::CHICHINADZE:
            return CHICHINADZE();
            
        case tipo_funciones::CHUNG_REYNOLDS:
            return CHUNG_REYNOLDS();
            
        case tipo_funciones::COLVILLE:
            return COLVILLE();
            
        case tipo_funciones::CORANA:
            return CORANA();
            
        case tipo_funciones::COSINE_MIXTURE_2:
            return COSINE_MIXTURE_2();
            
        case tipo_funciones::COSINE_MIXTURE_4:
            return COSINE_MIXTURE_4();
            
        case tipo_funciones::CROSS_IN_TRAY:
            return CROSS_IN_TRAY();
            
        case tipo_funciones::CSENDES:
            return CSENDES();
            
        case tipo_funciones::CUBE:
            return CUBE();
            
        case tipo_funciones::DAMAVANDI:
            return DAMAVANDI();
            
        case tipo_funciones::DEB_1:
            return DEB_1();
            
        case tipo_funciones::DEB_3:
            return DEB_3();
            
        case tipo_funciones::DECKKERS_AARTS:
            return DECKKERS_AARTS();
            
        case tipo_funciones::DE_VILLIERS_GLASSER_1:
            return DE_VILLIERS_GLASSER_1();
            
        case tipo_funciones::DE_VILLIERS_GLASSER_2:
            return DE_VILLIERS_GLASSER_2();
            
        case tipo_funciones::DIXON_PRICE:
            return DIXON_PRICE();
            
        case tipo_funciones::DOLAN:
            return DOLAN();
            
        case tipo_funciones::EASOM:
            return EASOM();
            
        case tipo_funciones::EGG_CRATE:
            return EGG_CRATE();
            
        case tipo_funciones::EGG_HOLDER:
            return EGG_HOLDER();
            
        case tipo_funciones::EL_ATTAR_VIDYASAGAR_DUTTA:
            return EL_ATTAR_VIDYASAGAR_DUTTA();
            
        case tipo_funciones::EXPONENTIAL:
            return EXPONENTIAL();
            
        case tipo_funciones::EXP_2:
            return EXP_2();
            
        case tipo_funciones::FREUDENSTEIN_ROTH:
            return FREUDENSTEIN_ROTH();
            
        case tipo_funciones::GEAR:
            return GEAR();
            
        case tipo_funciones::GENERALIZED_PENALIZED_1:
            return GENERALIZED_PENALIZED_1();
            
        case tipo_funciones::GENERALIZED_PENALIZED_2:
            return GENERALIZED_PENALIZED_2();
            
        case tipo_funciones::GIUNTA:
            return GIUNTA();
            
        case tipo_funciones::GOLDSTEIN_PRICE:
            return GOLDSTEIN_PRICE();
            
        case tipo_funciones::GRIEWANK:
            return GRIEWANK();
            
        case tipo_funciones::HELICAL_VALLEY:
            return HELICAL_VALLEY();
            
        case tipo_funciones::JENNRICH_SAMPSON:
            return JENNRICH_SAMPSON();
            
        case tipo_funciones::KEANE:
            return KEANE();
            
        case tipo_funciones::MIELE_CANTRELL:
            return MIELE_CANTRELL();
            
        case tipo_funciones::ROTATED_GRIEWANK:
            return ROTATED_GRIEWANK();
            
        case tipo_funciones::HANSEN:
            return HANSEN();
            
        case tipo_funciones::HARTMANN_3D:
            return HARTMANN_3D();
            
        case tipo_funciones::HARTMANN_6D:
            return HARTMANN_6D();
            
        case tipo_funciones::HIMMELBLAU:
            return HIMMELBLAU();
            
        case tipo_funciones::HYPERELLIPSOID:
            return HYPERELLIPSOID();
            
        case tipo_funciones::HOLZMAN_1:
            return HOLZMAN_1();
            
        case tipo_funciones::HOLZMAN_2:
            return HOLZMAN_2();
            
        case tipo_funciones::HOSAKI:
            return HOSAKI();
            
        case tipo_funciones::KATSUURAS:
            return KATSUURAS();
            
        case tipo_funciones::KOWALIK:
            return KOWALIK();
            
        case tipo_funciones::LANGERMAN:
            return LANGERMAN();
            
        case tipo_funciones::LEON:
            return LEON();
            
        case tipo_funciones::LEVY_8:
            return LEVY_8();
            
        case tipo_funciones::MATYAS:
            return MATYAS();
            
        case tipo_funciones::MC_CORMICK:
            return MC_CORMICK();
           
        case tipo_funciones::MICHALEWICZ:
            return MICHALEWICZ();
           
        case tipo_funciones::NEUMAIER_PERM:
            return NEUMAIER_PERM();
            
        case tipo_funciones::NEUMAIER_PERM_0:
            return NEUMAIER_PERM_0();
            
        case tipo_funciones::PARSOPOULOS:
            return PARSOPOULOS();
            
        case tipo_funciones::PATHOLOGICAL:
            return PATHOLOGICAL();
            
        case tipo_funciones::PAVIANI:
            return PAVIANI();
            
        case tipo_funciones::PEN_HOLDER:
            return PEN_HOLDER();
            
        case tipo_funciones::PINTER:
            return PINTER();
            
        case tipo_funciones::POWELL:
            return POWELL();
            
        case tipo_funciones::POWELL_SINGULAR_2:
            return POWELL_SINGULAR_2();
            
        case tipo_funciones::POWELL_SUM:
            return POWELL_SUM();
            
        case tipo_funciones::PRICE_1:
            return PRICE_1();
            
        case tipo_funciones::PRICE_2:
            return PRICE_2();
            
        case tipo_funciones::PRICE_4:
            return PRICE_4();
            
        case tipo_funciones::QING:
            return QING();
            
        case tipo_funciones::QUADRATIC:
            return QUADRATIC();
            
        case tipo_funciones::QUARTIC_WITH_NOISE:
            return QUARTIC_WITH_NOISE();
            
        case tipo_funciones::QUARTIC_WITHOUT_NOISE:
            return QUARTIC_WITHOUT_NOISE();
            
        case tipo_funciones::QUINTIC:
            return QUINTIC();
            
        case tipo_funciones::RANA:
            return RANA();
            
        case tipo_funciones::RASTRIGIN:
            return RASTRIGIN();
            
        case tipo_funciones::ROTATED_RASTRIGIN:
            return ROTATED_RASTRIGIN();
            
        case tipo_funciones::ROTATED_NON_CONTINUOUS_RASTRIGIN:
            return ROTATED_NON_CONTINUOUS_RASTRIGIN();
            
        case tipo_funciones::NON_CONTINUOUS_RASTRIGIN:
            return NON_CONTINUOUS_RASTRIGIN();
            
        case tipo_funciones::ROSENBROCK:
            return ROSENBROCK();
            
        case tipo_funciones::ROTATED_HYPERELLIPSOID:
            return ROTATED_HYPERELLIPSOID();
            
        case tipo_funciones::RUMP:
            return RUMP();
            
        case tipo_funciones::SALOMON:
            return SALOMON();
            
        case tipo_funciones::SCHWEFEL:
            return SCHWEFEL();
            
        case tipo_funciones::ROTATED_SCHWEFEL:
            return ROTATED_SCHWEFEL();
            
        case tipo_funciones::SCHWEFEL_221:
            return SCHWEFEL_221();
            
        case tipo_funciones::SCHWEFEL_222:
            return SCHWEFEL_222();
            
        case tipo_funciones::SHEKEL_FOXHOLE:
            return SHEKEL_FOXHOLE();
            
        case tipo_funciones::SHEKEL_4_5:
            return SHEKEL_4_5();
            
        case tipo_funciones::SHEKEL_4_7:
            return SHEKEL_4_7();
            
        case tipo_funciones::SHEKEL_4_10:
            return SHEKEL_4_10();
            
        case tipo_funciones::SHUBERT:
            return SHUBERT();
            
        case tipo_funciones::SIX_HUMP_CAMEL:
            return SIX_HUMP_CAMEL();
           
        case tipo_funciones::SPHERE:
            return SPHERE();
           
        case tipo_funciones::CEC_2013_1_SPHERE:
            return CEC_2013_1_SPHERE(1);
           
        case tipo_funciones::CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC:
            return CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC(1);
            
        case tipo_funciones::CEC_2013_3_ROTATED_BENT_CIGAR:
            return CEC_2013_3_ROTATED_BENT_CIGAR(1);
            
        case tipo_funciones::CEC_2013_4_ROTATED_DISCUS:
            return CEC_2013_4_ROTATED_DISCUS(1);
            
        case tipo_funciones::CEC_2013_5_DIFFERENT_POWERS:
            return CEC_2013_5_DIFFERENT_POWERS(1);
            
        case tipo_funciones::CEC_2013_5A_ROTATED_DIFFERENT_POWERS:
            return CEC_2013_5A_ROTATED_DIFFERENT_POWERS(1);
            
        case tipo_funciones::CEC_2013_6_ROTATED_ROSENBROCK:
            return CEC_2013_6_ROTATED_ROSENBROCK(1);
            
        case tipo_funciones::CEC_2013_7_ROTATED_SCHAFFER_F7:
            return CEC_2013_7_ROTATED_SCHAFFER_F7(1);
            
        case tipo_funciones::CEC_2013_8_ROTATED_ACKLEY:
            return CEC_2013_8_ROTATED_ACKLEY(1);
            
        case tipo_funciones::CEC_2013_9_ROTATED_WEIERSTRASS:
            return CEC_2013_9_ROTATED_WEIERSTRASS(1);
            
        case tipo_funciones::CEC_2013_10_ROTATED_GRIEWANK:
            return CEC_2013_10_ROTATED_GRIEWANK(1);
            
        case tipo_funciones::CEC_2013_11_RASTRIGIN:
            return CEC_2013_11_RASTRIGIN(1);
           
        case tipo_funciones::CEC_2013_12_ROTATED_RASTRIGIN:
            return CEC_2013_12_ROTATED_RASTRIGIN(1);
            
        case tipo_funciones::CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN:
            return CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN(1);
            
        case tipo_funciones::CEC_2013_14_SCHWEFEL:
            return CEC_2013_14_SCHWEFEL(1);
            
        case tipo_funciones::CEC_2013_15_ROTATED_SCHWEFEL:
            return CEC_2013_15_ROTATED_SCHWEFEL(1);
           
        case tipo_funciones::CEC_2013_16_ROTATED_KATSUURA:
            return CEC_2013_16_ROTATED_KATSUURA(1);
            
        case tipo_funciones::CEC_2013_17_LUNACEK_BI_RASTRIGIN:
            return CEC_2013_17_LUNACEK_BI_RASTRIGIN(1);
            
        case tipo_funciones::CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN:
            return CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN(1);
            
        case tipo_funciones::CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK:
            return CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK(1);
            
        case tipo_funciones::CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6:
            return CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6(1);
            
        case tipo_funciones::CEC_2013_21_COMPOSITION_FUNCTION_1:
            return CEC_2013_21_COMPOSITION_FUNCTION_1(1);
            
        case tipo_funciones::CEC_2013_22_COMPOSITION_FUNCTION_2:
            return CEC_2013_22_COMPOSITION_FUNCTION_2(1);
            
        case tipo_funciones::CEC_2013_23_COMPOSITION_FUNCTION_3:
            return CEC_2013_23_COMPOSITION_FUNCTION_3(1);
            
        case tipo_funciones::CEC_2013_24_COMPOSITION_FUNCTION_4:
            return CEC_2013_24_COMPOSITION_FUNCTION_4(1);
            
        case tipo_funciones::CEC_2013_25_COMPOSITION_FUNCTION_5:
            return CEC_2013_25_COMPOSITION_FUNCTION_5(1);
            
        case tipo_funciones::CEC_2013_26_COMPOSITION_FUNCTION_6:
            return CEC_2013_26_COMPOSITION_FUNCTION_6(1);
            
        case tipo_funciones::CEC_2013_27_COMPOSITION_FUNCTION_7:
            return CEC_2013_27_COMPOSITION_FUNCTION_7(1);
            break;

        case tipo_funciones::CEC_2013_28_COMPOSITION_FUNCTION_8:
            return CEC_2013_28_COMPOSITION_FUNCTION_8(1);
            
        case tipo_funciones::STEP_1:
            return STEP_1();
            
        case tipo_funciones::STEP_2:
            return STEP_2();
            
        case tipo_funciones::STEP_3:
            return STEP_3();
            
        case tipo_funciones::STYBLINSKI_TANG:
            return STYBLINSKI_TANG();
            
        case tipo_funciones::SUM_OF_DIFFERENT_POWERS:
            return SUM_OF_DIFFERENT_POWERS();
            
        case tipo_funciones::SUM_SQUARES:
            return SUM_SQUARES();
            
        case tipo_funciones::THREE_HUMP_CAMEL:
            return THREE_HUMP_CAMEL();
            
        case tipo_funciones::TRID:
            return TRID();
            
        case tipo_funciones::WEIERSTRASS:
            return WEIERSTRASS();
            
        case tipo_funciones::ROTATED_WEIERSTRASS:
            return ROTATED_WEIERSTRASS();
            
        case tipo_funciones::XIN_SHE_YANG_1:
            return XIN_SHE_YANG_1();
            
        case tipo_funciones::XIN_SHE_YANG_2:
            return XIN_SHE_YANG_2();
            
        case tipo_funciones::XIN_SHE_YANG_3:
            return XIN_SHE_YANG_3();
            
        case tipo_funciones::XIN_SHE_YANG_4:
            return XIN_SHE_YANG_4();
            
        case tipo_funciones::XIN_SHE_YANG_5:
            return XIN_SHE_YANG_5();
            
        case tipo_funciones::XIN_SHE_YANG_6:
            return XIN_SHE_YANG_6();
            
        case tipo_funciones::XIN_SHE_YANG_7:
            return XIN_SHE_YANG_7();
            
        case tipo_funciones::XIN_SHE_YANG_8:
            return XIN_SHE_YANG_8();
            
        case tipo_funciones::YAOLIU09:
            return YAOLIU09();
            
        case tipo_funciones::YAOLIU04:
            return YAOLIU04();
            
        case tipo_funciones::ZIRILLI:
            return ZIRILLI();
            
        case tipo_funciones::ZETTL:
            return ZETTL();
           
        case tipo_funciones::ZEROSUM:
            return ZEROSUM();
           
        case tipo_funciones::ZACHAROV:
            return ZACHAROV();
            
        case tipo_funciones::CEC_2017_1_SR_BENT_CIGAR:
            return CEC_2017_1_SR_BENT_CIGAR();

        case tipo_funciones::CEC_2017_2_SR_ZAKHAROV:
            return CEC_2017_2_SR_ZAKHAROV();

        case tipo_funciones::CEC_2017_3_SR_ROSENBROCK:
            return CEC_2017_3_SR_ROSENBROCK();

        case tipo_funciones::CEC_2017_4_SR_RASTRIGIN:
            return CEC_2017_4_SR_RASTRIGIN();

        case tipo_funciones::CEC_2017_5_SR_EXPANDED_SCAFFER:
            return CEC_2017_5_SR_EXPANDED_SCAFFER();

        case tipo_funciones::CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN:
            return CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN();

        case tipo_funciones::CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN:
            return CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN();

        case tipo_funciones::CEC_2017_8_SR_LEVY:
            return CEC_2017_8_SR_LEVY();

        case tipo_funciones::CEC_2017_9_SR_SCHWEFEL:
            return CEC_2017_9_SR_SCHWEFEL();

        case tipo_funciones::CEC_2017_10_HYBRID_FUNCTION_1:
            return CEC_2017_10_HYBRID_FUNCTION_1();

        case tipo_funciones::CEC_2017_11_HYBRID_FUNCTION_2:
            return CEC_2017_11_HYBRID_FUNCTION_2();

        case tipo_funciones::CEC_2017_12_HYBRID_FUNCTION_3:
            return CEC_2017_12_HYBRID_FUNCTION_3();

        case tipo_funciones::CEC_2017_13_HYBRID_FUNCTION_4:
            return CEC_2017_13_HYBRID_FUNCTION_4();

        case tipo_funciones::CEC_2017_14_HYBRID_FUNCTION_5:
            return CEC_2017_14_HYBRID_FUNCTION_5();

        case tipo_funciones::CEC_2017_15_HYBRID_FUNCTION_6:
            return CEC_2017_15_HYBRID_FUNCTION_6();

        case tipo_funciones::CEC_2017_16_HYBRID_FUNCTION_6:
            return CEC_2017_16_HYBRID_FUNCTION_6();

        case tipo_funciones::CEC_2017_17_HYBRID_FUNCTION_6:
            return CEC_2017_17_HYBRID_FUNCTION_6();

        case tipo_funciones::CEC_2017_18_HYBRID_FUNCTION_6:
            return CEC_2017_18_HYBRID_FUNCTION_6();

        case tipo_funciones::CEC_2017_19_HYBRID_FUNCTION_6:
            return CEC_2017_19_HYBRID_FUNCTION_6();

        case tipo_funciones::CEC_2017_20_COMPOSITION_FUNCTION_1:
            return CEC_2017_20_COMPOSITION_FUNCTION_1();

        case tipo_funciones::CEC_2017_21_COMPOSITION_FUNCTION_2:
            return CEC_2017_21_COMPOSITION_FUNCTION_2();

        case tipo_funciones::CEC_2017_22_COMPOSITION_FUNCTION_3:
            return CEC_2017_22_COMPOSITION_FUNCTION_3();

        case tipo_funciones::CEC_2017_23_COMPOSITION_FUNCTION_4:
            return CEC_2017_23_COMPOSITION_FUNCTION_4();

        case tipo_funciones::CEC_2017_24_COMPOSITION_FUNCTION_5:
            return CEC_2017_24_COMPOSITION_FUNCTION_5();

        case tipo_funciones::CEC_2017_25_COMPOSITION_FUNCTION_6:
            return CEC_2017_25_COMPOSITION_FUNCTION_6();

        case tipo_funciones::CEC_2017_26_COMPOSITION_FUNCTION_7:
            return CEC_2017_26_COMPOSITION_FUNCTION_7();

        case tipo_funciones::CEC_2017_27_COMPOSITION_FUNCTION_8:
            return CEC_2017_27_COMPOSITION_FUNCTION_8();

        case tipo_funciones::CEC_2017_28_COMPOSITION_FUNCTION_9:
            return CEC_2017_28_COMPOSITION_FUNCTION_9();

        case tipo_funciones::CEC_2017_29_COMPOSITION_FUNCTION_10:
            return CEC_2017_29_COMPOSITION_FUNCTION_10();
    }
    return DBL_MAX;
}

//CEC 2017

void Funciones::shiftfunc_CEC_2017(double x[], double xshift[], int dim, int num_fun)
{
    int i;
    for (i = 1; i <= dim; i++)
    {
        xshift[i] = x[i] - shift_matrix_M_CEC_2017[num_fun][i];
    }
}

void Funciones::rotatefunc_CEC_2017(double x[], double xrot[], int dim, int num_fun)
{
    for (int i = 1; i <=dim; i++)
    {
        xrot[i] = 0;
        for (int j = 1; j <= dim; j++)
        {
            xrot[i] +=  x[j] * orthogonal_matrix_M_CEC_2017[num_fun][i][j];
        }
    }
}

void Funciones::sr_func_CEC_2017(double x[], double sr_x[], int dim, double sh_rate, int s_flag, int r_flag, int num_fun) /* shift and rotate */
{
    int i;
    if (s_flag == 1)
    {
        if (r_flag == 1)
        {
            shiftfunc_CEC_2017(x, y_r, dim, num_fun);
            for (i = 1; i <= dim; i++)//shrink to the original search range
            {
                y_r[i] = y_r[i] * sh_rate;
            }
            rotatefunc_CEC_2017(y_r, sr_x, dim, num_fun);
        }
        else
        {
            shiftfunc_CEC_2017(x, sr_x, dim, num_fun);
            for (i = 1; i <= dim; i++)//shrink to the original search range
            {
                sr_x[i] = sr_x[i] * sh_rate;
            }
        }
    }
    else
    {

        if (r_flag == 1)
        {
            for (i = 1; i <= dim; i++)//shrink to the original search range
            {
                y_r[i] = x[i] * sh_rate;
            }
            rotatefunc_CEC_2017(y_r, sr_x, dim, num_fun);
        }
        else
            for (i = 1; i <= dim; i++)//shrink to the original search range
            {
                sr_x[i] = x[i] * sh_rate;
            }
    }
}

// Funciones para CEC 

void Funciones::multiplica_vector_por_matriz_CEC_2005(int numero_funcion, int dim, double x[], double xrot[]) 
{
    for (int i = 1; i <= dim; i++) 
    {
        xrot[i] = 0.0;
        for (int j = 1; j <= dim; j++)
            xrot[i] += x[j] * orthogonal_matrix_M_CEC_2005[numero_funcion][i][j];
    }
}

void Funciones::shiftfunc(double x[], double xshift[], int numero_funcion, int dim)
{
    for (int i = 1; i <= dim; i++)
        xshift[i] = x[i] - oinew_CEC_2013[numero_funcion][i];
}

void Funciones::rotatefunc(double x[], double xrot[], int numero_funcion, int dim)
{
    for (int i = 1; i <= dim; i++)
    {
        xrot[i] = 0.0;
        for (int j = 1; j <= dim; j++)
            xrot[i] += x[j] * orthogonal_matrix_M_CEC_2013[numero_funcion][i][j];
    }
}

void Funciones::oszfunc(double x[], double xosz[], int dim)
{
    double c1, c2, xx;

    int sign;

    for (int i = 1; i <= dim; i++)
    {
        if (i == 1 || i == dim)
        {
            if (x[i] != 0)
                xx = log(abs(x[i]));
            else
                xx = 0.0;
            if (x[i] > 0)
            {
                c1 = 10.0;
                c2 = 7.9;
            }
            else
            {
                c1 = 5.5;
                c2 = 3.1;
            }
            if (x[i] == 0)
                sign = 0;
            else if (x[i] < 0)
                sign = -1;
            else
                sign = 1;

            xosz[i] = sign * exp(xx + 0.049 * (sin(c1 * xx) + sin(c2 * xx)));
        }
        else
            xosz[i] = x[i];
    }
}

void Funciones::asyfunc(double x[], double original[], double xasy[], int dim, double beta)
{
    for (int i = 1; i <= dim; i++)
        if (x[i] > 0)
            xasy[i] = pow(x[i], 1.0 + beta * (i - 1) / (dim - 1) * sqrt(x[i]));
        else
            xasy[i] = original[i];
}

double Funciones::cf_cal(double x[], int dim, double sigma[], double bias[], double fit[], int numero_de_funciones)
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double w_max = 0.0;
    double w_sum = 0.0;
    double f = 0.0;
    for (int i = 1; i <= numero_de_funciones; i++)
    {
        fit[i] += bias[i];
        w[i] = 0;
        for (int j = 1; j <= dim; j++)
            w[i] += pow(x[j] - oinew_CEC_2013[i][j], 2.0);
        if (w[i] != 0)
            w[i] = pow(1.0 / w[i], 0.5) * exp(-w[i] / 2.0 / dim / pow(sigma[i], 2.0));
        else
            w[i] = INF;
        if (w[i] > w_max)
            w_max = w[i];
    }
    for (int i = 1; i <= numero_de_funciones; i++)
        w_sum += w[i];
    if (w_max == 0)
    {
        for (int i = 1; i <= numero_de_funciones; i++)
            w[i] = 1;
        w_sum = numero_de_funciones;
    }
    for (int i = 1; i <= numero_de_funciones; i++)
        f += w[i] / w_sum * fit[i];
    return (f);
}

double Funciones::cf_cal_CEC_2017(double x[], int dim, double delta[], double bias[], double fit[], int cf_num, int f_num)
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double w_max = 0.0;
    double w_sum = 0.0;
    double f = 0.0;
    for (int i = 0; i < cf_num; i++)
    {
        fit[i] += bias[i];
        w[i+1] = 0;
        for (int j = 1; j <= dimensions; j++)
        {
            w[i+1] += pow(x[j] - shift_matrix_M_CEC_2017[f_num][j], 2.0);
        }
        if (w[i+1] != 0)
            w[i+1] = pow(1.0 / w[i+1], 0.5) * exp(-w[i+1] / 2.0 / dimensions / pow(delta[i], 2.0));
        else
            w[i+1] = INF;
        if (w[i+1] > w_max)
            w_max = w[i+1];
    }

    for (int i = 0; i < cf_num; i++)
    {
        w_sum = w_sum + w[i+1];
    }
    if (w_max == 0)
    {
        for (int i = 0; i < cf_num; i++)
            w[i+1] = 1;
        w_sum = cf_num;
    }
    f = 0.0;
    for (int i = 0; i < cf_num; i++)
    {
        f += w[i+1] / w_sum * fit[i];
    }
    return (f);
}

void Funciones::genera_matriz_orthogonal_M_CEC_2005(int dim) 
{
    alglib::real_2d_array M;
    double det_compuesta = 0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        do
        {
            alglib::rmatrixrndorthogonal(dim, M);
            det_compuesta = alglib::rmatrixdet(M);
        } while (det_compuesta != 1.0);
        for (int j = 1; j <= dim; j++)
            for (int k = 1; k <= dim; k++)
                orthogonal_matrix_M_CEC_2005[i][j][k] = M[j - 1][k - 1];
                det_compuesta = 0;
    }
}

void Funciones::genera_oinew_para_compuestas_CEC_2005(int dim, double inicio_min, double inicio_max)
{
    srand(std::time(nullptr));
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        for (int k = 1; k <= dim; k++)
            oinew_CEC_2005[i][k] = inicio_min + (abs(inicio_min) + abs(inicio_max)) * rand();
}

void Funciones::lee_matriz_orthogonal_M_CEC_2013(int dim)
{
    string file_name = "Datos_Matrices_oinew_offsetFO/M_D" + to_string(dim) + ".txt";
    string linea;
    smatch res;
    regex exp("[-+\" \"]*[0-9]*\.?[0-9]+([eE][-+]?[0-9]+)?");

    ifstream MyReadFile(file_name);
    string num;
    double num_d = 0.0;

    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        for (int j = 1; j <= dim; j++)
        {
            getline(MyReadFile, linea);
            
            int k = 1;
            
            string::const_iterator searchStart(linea.cbegin());
            while (regex_search(searchStart, linea.cend(), res, exp))
            {
                num = "";
                num += res[0];
                searchStart = res.suffix().first;
                istringstream os(num);
                os >> num_d;
                    orthogonal_matrix_M_CEC_2013[i][j][k] = num_d;
                k++;
            }
        }
    }
    // Close the file
    MyReadFile.close();
}

void Funciones::lee_oinew_para_compuestas_CEC_2013(int dim)
{
    string file_name = "Datos_Matrices_oinew_offsetFO/oinew_data.txt";
    string linea;
    smatch res;
    regex exp("[-+\" \"]*[0-9]*\.?[0-9]+([eE][-+]?[0-9]+)?");

    ifstream MyReadFile(file_name);
    string num;
    double num_d = 0.0;

    for (int i = 1; i <= 10; i++)
    {
        getline(MyReadFile, linea);
        
        int d = 1;

        string::const_iterator searchStart(linea.cbegin());
        while (regex_search(searchStart, linea.cend(), res, exp))
        {
            num = "";
            num += res[0];
            searchStart = res.suffix().first;
            istringstream os(num);
            os >> num_d;
            oinew_CEC_2013[i][d] = num_d;
            d++;
        }
    }
    // Close the file
    MyReadFile.close();
}

void Funciones::lee_matriz_orthogonal_CEC_2017(int dim)
{
    string file_name;
    string linea;
    smatch res;
    regex exp("[-+\" \"]*[0-9]*\.?[0-9]+([eE][-+]?[0-9]+)?");
    ifstream MyReadFile;
    string num;
    double num_d = 0.0;

    for (int i = 1; i <= FUNCIONES_CEC_2017; i++)
    {
    file_name = "CEC_2017/M_" + to_string(i) + "_D" + to_string(dim) + ".txt";
    MyReadFile.open(file_name);
        for (int j = 1; j <= dim; j++)
        {
            getline(MyReadFile, linea);

            int k = 1;

            string::const_iterator searchStart(linea.cbegin());
            while (regex_search(searchStart, linea.cend(), res, exp))
            {
                num = "";
                num += res[0];
                searchStart = res.suffix().first;
                istringstream os(num);
                os >> num_d;
                orthogonal_matrix_M_CEC_2017[i][j][k] = num_d;
                k++;
            }
        }
        MyReadFile.close();
    }
}


void Funciones::lee_shift_matriz_CEC_2017()
{
    string file_name;
    string linea;
    smatch res;
    regex exp("[-+\" \"]*[0-9]*\.?[0-9]+([eE][-+]?[0-9]+)?");
    ifstream MyReadFile;
    string num;
    double num_d = 0.0;
    for (int i = 1; i <= FUNCIONES_CEC_2017; i++)
    {
        file_name = "CEC_2017/shift_data_" + to_string(i) + ".txt";
        MyReadFile.open(file_name);
        int d = 1;
        while (getline(MyReadFile, linea))
        {
            string::const_iterator searchStart(linea.cbegin());
            while (regex_search(searchStart, linea.cend(), res, exp))
            {
                num = "";
                num += res[0];
                searchStart = res.suffix().first;
                istringstream os(num);
                os >> num_d;
                shift_matrix_M_CEC_2017[i][d] = num_d;
                d++;
            }
        }
        MyReadFile.close();
    }
}

void Funciones::lee_shuffle_data_CEC_2017(int dim)
{
    string file_name;
    string linea;
    smatch res;
    regex exp("[0-9]+");

    ifstream MyReadFile;
    string num;
    double num_d = 0.0;
    for (int i = 1; i <= FUNCIONES_CEC_2017; i++)
    {
        if (i >= 11)
        {
            file_name = "CEC_2017/shuffle_data_" + to_string(i) + "_D" + to_string(dim) + ".txt";
            MyReadFile.open(file_name);
            int d = 1;
            while (getline(MyReadFile, linea))
            {
                string::const_iterator searchStart(linea.cbegin());
                while (regex_search(searchStart, linea.cend(), res, exp))
                {
                    num = "";
                    num += res[0];
                    searchStart = res.suffix().first;
                    istringstream os(num);
                    os >> num_d;
                    shuffle_matrix_M_CEC_2017[i][d] = num_d;
                    d++;
                }
            }
            MyReadFile.close();
        }
    }
}


void Funciones::inicia_datos_de_corrida_matrices_y_desplazamientos(int dim)
{
    dimensions = dim;
    genera_matriz_orthogonal_M_CEC_2005(dimensions);
    genera_oinew_para_compuestas_CEC_2005(dimensions, -5.0, 5.0);
    lee_matriz_orthogonal_M_CEC_2013(dimensions);
    lee_oinew_para_compuestas_CEC_2013(dimensions);
    lee_matriz_orthogonal_CEC_2017(dimensions);
    lee_shift_matriz_CEC_2017();
    lee_shuffle_data_CEC_2017(dimensions);

    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        for (int j = 1; j <= dimensions; j++)
            oiold_CEC_2005[i][j] = 0.0;
    for (int j = 1; j <= dimensions; j++)
        oinew_CEC_2005[1][j] = 0.0;
    for (int j = 1; j <= MAX_FUNCIONES_COMPUESTAS; j++)
    {
        z_compuesta_CEC_2005[j] = 5.0;
        f_bias_CEC_2005[j] = (j - 1) * 100.0;
    }
}

void Funciones::fija_function_offset(double valor)
{
    function_off_set = valor;
}

// Funciones

double Funciones::ACKLEY_1() {
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum1 += pow(position[d], 2.0);
        sum2 += cos(M_PI * 2 * position[d]);
    }
    return (-20.0 * exp(-0.2 * sqrt(sum1 / dimensions)) - exp(sum2 / dimensions) + 20.0 + M_E);
}

double Funciones::ROTATED_ACKLEY_1() {
    double sum1 = 0.0;
    double sum2 = 0.0;
    double position_tmp[MAX_DIMENSIONS + 1] = { 0.0 };
    multiplica_vector_por_matriz_CEC_2005(1, dimensions, position, position_tmp);
    for (int d = 1; d <= dimensions; d++) 
    {
        sum1 += pow(position_tmp[d], 2.0);
        sum2 += cos(M_PI * 2 * position_tmp[d]);
    }
    return (-20.0 * exp(-0.2 * sqrt(sum1 / dimensions)) - exp(sum2 / dimensions) + 20.0 + M_E);
}

double Funciones::ACKLEY_2() {
    double sum1;
    sum1 = pow(position[1], 2.0) + pow(position[2], 2.0);
    return (-200.0 * exp(-0.02 * sqrt(sum1)));
}

double Funciones::ACKLEY_3()
{
    double sum1;
    double sum2;
    sum1 = pow(position[1], 2.0) + pow(position[2], 2.0);
    sum2 = cos(3.0 * position[1]) + sin(3.0 * position[2]);
    return (-200.0 * exp(-0.02 * sqrt(sum1)) + 5.0 * exp(sum2));
}

double Funciones::ACKLEY_4()
{
    double sum3 = 0.0;
    double sum1;
    double sum2;
    for (int d = 1; d <= dimensions - 1; d++)
    {
        sum1 = sqrt(pow(position[d], 2.0) + pow(position[d + 1], 2.0));
        sum2 = cos(2.0 * position[d]) + sin(2.0 * position[d + 1]);
        sum3 += exp(-0.2) * sum1 + 3.0 * sum2;
    }
    return (sum3);
}

double Funciones::ADJIMAN()
{
    double sum1 = cos(position[1]) * sin(position[2]);
    double sum2 = position[1] / (pow(position[2], 2.0) + 1.0);
    return (sum1 - sum2);
}

double Funciones::ALPINE_1()
{
    double sum = 0.0;
    for (int d = 1; d <= dimensions; d++)
        sum += abs(position[d] * sin(position[d]) + 0.1 * position[d]);
    return (sum);
}

double Funciones::ALPINE_2()
{
    double prod = 1.0;
    for (int d = 1; d <= dimensions; d++)
        prod *= sqrt(position[d]) * sin(position[d]);
    return (prod);
}

double Funciones::BARTELS()
{
    double prod;
    prod = abs(pow(position[1], 2.0) + pow(position[2], 2.0) + position[1] * position[2]);
    prod += abs(sin(position[1])) + abs(cos(position[2]));
    return (prod);
}

double Funciones::BEALE()
{
    double sum1 = pow(1.5 - position[1] + position[1] * position[2], 2.0);
    double sum2 = pow(2.25 - position[1] + position[1] * pow(position[2], 2), 2.0);
    double sum3 = pow(2.625 - position[1] + position[1] * pow(position[2], 3), 2.0);
    return (sum1 + sum2 + sum3);
}

double Funciones::BIRD()
{
    double sum1 = pow(position[1] - position[2], 2.0);
    double sum2 = sin(position[1]) * exp(pow(1.0 - cos(position[2]), 2.0));
    double sum3 = cos(position[2]) * exp(pow(1.0 - sin(position[1]), 2.0));
    return (sum1 + sum2 + sum3);
}

double Funciones::BIGGS_EXP2()
{
    double sum1 = 0.0;
    double sum2 = 0.0;
    double t;
    double y;
    for (int i = 1; i <= 10; i++)
    {
        t = 0.1 * i;
        y = exp(-t) - 5.0 * exp(-10.0 * t);
        sum1 = exp(-t * position[1]) - 5.0 * exp(-t * position[2]) - y;
        sum2 += pow(sum1, 2.0);
    }
    return (sum2);
}

double Funciones::BIGGS_EXP3()
{
    double sum1;
    double sum2 = 0.0;
    double t;
    double y;
    for (int i = 1; i <= 10; i++)
    {
        t = 0.1 * i;
        y = exp(-t) - 5.0 * exp(-10.0 * t);
        sum1 = exp(-t * position[1]) - position[3] * exp(-t * position[2]) - y;
        sum2 += pow(sum1, 2.0);
    }
    return (sum2);
}

double Funciones::BIGGS_EXP4()
{
    double sum1;
    double sum2 = 0.0;
    double t;
    double y;
    for (int i = 1; i <= 10; i++)
    {
        t = 0.1 * i;
        y = exp(-t) - 5.0 * exp(-10.0 * t);
        sum1 = position[3] * exp(-t * position[1]) - position[4] * exp(-t * position[2]) - y;
        sum2 += pow(sum1, 2.0);
    }
    return (sum2);
}

double Funciones::BIGGS_EXP5()
{
    double sum1;
    double sum2 = 0.0;
    double t;
    double y;
    for (int i = 1; i <= 11; i++)
    {
        t = 0.1 * i;
        y = exp(-t) - 5.0 * exp(-10.0 * t) + 3.0 * exp(-4.0 * t);
        sum1 = position[3] * exp(-t * position[1]) - position[4] * exp(-t * position[2]) + 3.0 * exp(-t * position[5]) - y;
        sum2 += pow(sum1, 2.0);
    }
    return (sum2);
}

double Funciones::BIGGS_EXP6()
{
    double sum1;
    double sum2 = 0.0;
    double t;
    double y;
    for (int i = 1; i <= 13; i++)
    {
        t = 0.1 * i;
        y = exp(-t) - 5.0 * exp(-10.0 * t) + 3.0 * exp(-4.0 * t);
        sum1 = position[3] * exp(-t * position[1]) - position[4] * exp(-t * position[2]) + position[6] * exp(-t * position[5]) - y;
        sum2 += pow(sum1, 2.0);
    }
    return (sum2);
}

double Funciones::BOHACHEVSKY_1()
{
    double sum1 = pow(position[1], 2.0);
    double sum2 = 2.0 * pow(position[2], 2.0);
    double sum3 = -0.3 * cos(M_PI * 3.0 * position[1]);
    double sum4 = -0.4 * cos(M_PI * 4.0 * position[2]);
    return (sum1 + sum2 + sum3 + sum4 + 0.7);
}

double Funciones::BOHACHEVSKY_2()
{
    double sum1 = pow(position[1], 2.0);
    double sum2 = 2.0 * pow(position[2], 2.0);
    double sum3 = -0.3 * cos(M_PI * 3.0 * position[1]);
    double sum4 = cos(M_PI * 4.0 * position[2]);
    return (sum1 + sum2 + sum3 * sum4 + 0.3);
}

double Funciones::BOHACHEVSKY_3()
{
    double sum1 = pow(position[1], 2.0);
    double sum2 = 2.0 * pow(position[2], 2.0);
    double sum3 = -0.3 * cos(M_PI * 3.0 * position[1] + M_PI * 4.0 * position[2]);
    return (sum1 + sum2 + sum3 + 0.3);
}

double Funciones::BOOTH()
{
    double sum1 = pow(position[1] + 2.0 * position[2] - 7.0, 2.0);
    double sum2 = pow(2.0 * position[1] + position[2] - 5.0, 2.0);
    return (sum1 + sum2);
}

double Funciones::BOX_BETTS()
{
    double results = 0.0;
    for (int i = 1; i <= 10; i++)
    {
        double sum1 = exp(-0.1 * (i)*position[1]);
        double sum2 = exp(-0.1 * (i)*position[2]);
        double sum3 = exp(-0.1 * (i)) - exp(-(i + 1.0)) * position[3];
        results += pow(sum1 - sum2 - sum3, 2.0);
    }
    return (results);
}

double Funciones::BRAD()
{
    double v_i, w_i, sum = 0.0;
    double y[] = { 0.14, 0.18, 0.22, 0.25, 0.29,
                    0.32, 0.35, 0.39, 0.37, 0.58,
                    0.73, 0.96, 1.34, 2.10, 4.39 };
    for (int i = 1; i <= 15; i++)
    {
        v_i = 16 - i;
        w_i = min(double(i), v_i);
        sum += pow((y[i - 1] - position[1] - i) / (v_i * position[2] + w_i * position[3]), 2.0);
    }

    return sum;
}

double Funciones::BRANIN_1()
{
    const double a = -1.275 / (M_PI * M_PI);
    const double b = 5.0 / M_PI;
    const double c = 10.0 - 1.25 / M_PI;

    double sum1;
    double sum2;

    sum1 = a * pow(position[1], 2.0) + b * position[1] + position[2] - 6.0;
    sum2 = c * cos(position[1]);
    return (pow(sum1, 2.0) + sum2 + 10.0);
}

double Funciones::BRANIN_2()
{
    const double b = 5.1 / (4.0 * M_PI * M_PI);
    const double c = 5.0 / M_PI;
    const double d = 6.0;
    const double e = 10.0;
    const double g = 1.0 / (8.0 * M_PI);

    double sum1;
    double sum2;
    double sum3;

    sum1 = pow(position[2] - b * pow(position[1], 2.0) + c * position[1] - d, 2.0);
    sum2 = e * (1.0 - g) * cos(position[1]) * cos(position[2]);
    sum3 = log(pow(position[1], 2.0) + pow(position[2], 2.0) + 1.0);
    return (-1.0 / (sum1 + sum2 + sum3 + e));
}

double Funciones::BRENT()
{
    double sum1;
    double sum2;

    sum1 = pow(position[1] + 10.0, 2.0) + pow(position[2] + 10.0, 2.0);
    sum2 = exp(-pow(position[1], 2.0) - pow(position[2], 2.0));
    return (sum1 + sum2);
}

double Funciones::BROWN()
{
    double sum1;
    double sum2;
    double result = 0.0;
    for (int d = 1; d <= dimensions - 1; d++)
    {
        sum1 = pow(pow(position[d], 2.0), pow(position[d + 1], 2.0) + 1.0);
        sum2 = pow(pow(position[d + 1], 2.0), pow(position[d], 2.0) + 1.0);
        result += sum1 + sum2;
    }
    return (result);
}

double Funciones::BUKIN_2()
{
    double sum1;
    double sum2;
    sum1 = position[2] - 0.01 * pow(position[1], 2.0) + 1.0;
    sum2 = 0.01 * pow(position[1] + 10.0, 2.0);
    return (100.0 * sum1 + sum2);
}

double Funciones::BUKIN_4()
{
    double sum1;
    double sum2;
    sum1 = 100.0 * pow(position[2], 2.0);
    sum2 = 0.01 * abs(position[1] + 10.0);
    return (sum1 + sum2);
}

double Funciones::BUKIN_6()
{
    double sum1;
    double sum2;
    sum1 = 100.0 * sqrt(abs(position[2] - 0.01 * pow(position[1], 2.0)));
    sum2 = 0.01 * abs(position[1] + 10.0);
    return (sum1 + sum2);
}

double Funciones::CEC_2005_CF1()
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fit[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fmax[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double f[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double x1[MAX_DIMENSIONS + 1] = { 0.0 };
    double x2[MAX_DIMENSIONS + 1] = { 0.0 };
    double SumW;
    double MaxW;
    double lambda[] = { 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05 };

    const double C = 2000.0;

    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        double suma = 0.0;
        for (int j = 1; j <= dimensions; j++)
            suma += pow(position[j] - oinew_CEC_2005[i][j] + oiold_CEC_2005[i][j], 2.0);
        w[i] = exp(-suma / 2.0 / dimensions);
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (position[k] - oinew_CEC_2005[i][k] + oiold_CEC_2005[i][k]) / lambda[i - 1];
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        fit[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = z_compuesta_CEC_2005[i] / lambda[i - 1];
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        fmax[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
        f[i] = C * fit[i] / fmax[i];
    }
    SumW = w[1];
    MaxW = w[1];
    for (int i = 2; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        SumW += w[i];
        if (w[i] > MaxW)
            MaxW = w[i];
    }
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        if (w[i] != MaxW)
            w[i] = w[i] * (1 - pow(MaxW, 10.0));
        w[i] /= SumW;
    }
    double valor = 0.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        valor += w[i] * (f[i] + f_bias_CEC_2005[i]);
    cantidad_de_veces_que_se_evalua_la_funcion -= 20;
    return (valor);
} 

double Funciones::CEC_2005_CF2()
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fit[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fmax[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double f[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double x1[MAX_DIMENSIONS + 1] = { 0.0 };
    double x2[MAX_DIMENSIONS + 1] = { 0.0 };
    double SumW;
    double MaxW;
    double lambda[] = { 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05, 0.05 };
    const double C = 2000.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        double suma = 0.0;
        for (int j = 1; j <= dimensions; j++)
            suma += pow(position[j] - oinew_CEC_2005[i][j] + oiold_CEC_2005[i][j], 2.0);
        w[i] = exp(-suma / 2.0 / dimensions);
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (position[k] - oinew_CEC_2005[i][k] + oiold_CEC_2005[i][k]) / lambda[i - 1];
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        fit[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (z_compuesta_CEC_2005[i] / lambda[i - 1]);
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        fmax[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
        f[i] = C * fit[i] / fmax[i];
    }
    SumW = w[1];
    MaxW = w[1];
    for (int i = 2; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        SumW += w[i];
        if (w[i] > MaxW)
            MaxW = w[i];
    }
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        if (w[i] != MaxW)
            w[i] = w[i] * (1 - pow(MaxW, 10.0));
        w[i] /= SumW;
    }
    double valor = 0.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        valor += w[i] * (f[i] + f_bias_CEC_2005[i]);
    cantidad_de_veces_que_se_evalua_la_funcion -= 20;
    return (valor);
} 

double Funciones::CEC_2005_CF3()
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fit[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fmax[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double f[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double x1[MAX_DIMENSIONS + 1] = { 0.0 };
    double x2[MAX_DIMENSIONS + 1] = { 0.0 };
    double SumW;
    double MaxW;
    double sigma[] = { 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 1.0 };
    double lambda[] = { 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1, 0.1 };
    const double C = 2000.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        double suma = 0.0;
        for (int j = 1; j <= dimensions; j++)
            suma += pow(position[j] - oinew_CEC_2005[i][j] + oiold_CEC_2005[i][j], 2.0);
        w[i] = exp(-suma / 2.0 / dimensions / pow(sigma[i - 1], 2.0));
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (position[k] - oinew_CEC_2005[i][k] + oiold_CEC_2005[i][k]) / lambda[i - 1];
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        fit[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (z_compuesta_CEC_2005[i] / lambda[i - 1]);
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        fmax[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
        f[i] = C * fit[i] / fmax[i];
    }
    SumW = w[1];
    MaxW = w[1];
    for (int i = 2; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        SumW += w[i];
        if (w[i] > MaxW)
            MaxW = w[i];
    }
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        if (w[i] != MaxW)
            w[i] = w[i] * (1 - pow(MaxW, 10.0));
        w[i] /= SumW;
    }
    double valor = 0.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        valor += w[i] * (f[i] + f_bias_CEC_2005[i]);
    cantidad_de_veces_que_se_evalua_la_funcion -= 20;
    return (valor);
} 

double Funciones::CEC_2005_CF4()
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fit[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fmax[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double f[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double x1[MAX_DIMENSIONS + 1] = { 0.0 };
    double x2[MAX_DIMENSIONS + 1] = { 0.0 };
    double SumW;
    double MaxW;
    double lambda[] = { 0.15625, 0.15625, 1.0, 1.0, 10.0, 10.0, 0.05, 0.05, 0.05, 0.05 };
    const double C = 2000.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        double suma = 0.0;
        for (int j = 1; j <= dimensions; j++)
            suma += pow(position[j] - oinew_CEC_2005[i][j] + oiold_CEC_2005[i][j], 2.0);
        w[i] = exp(-suma / 2.0 / dimensions);
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (position[k] - oinew_CEC_2005[i][k] + oiold_CEC_2005[i][k]) / lambda[i - 1];
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        switch (i)
        {
        case 1:
        case 2:
            fit[i] = Function(x2, dimensions, tipo_funciones::ACKLEY_1);
            break;
        case 3:
        case 4:
            fit[i] = Function(x2, dimensions, tipo_funciones::RASTRIGIN);
            break;
        case 5:
        case 6:
            fit[i] = Function(x2, dimensions, tipo_funciones::WEIERSTRASS);
            break;
        case 7:
        case 8:
            fit[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
            break;
        case 9:
        case 10:
            fit[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
            break;
        }
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (z_compuesta_CEC_2005[i] / lambda[i - 1]);
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        switch (i)
        {
        case 1:
        case 2:
            fmax[i] = Function(x2, dimensions, tipo_funciones::ACKLEY_1);
            break;
        case 3:
        case 4:
            fmax[i] = Function(x2, dimensions, tipo_funciones::RASTRIGIN);
            break;
        case 5:
        case 6:
            fmax[i] = Function(x2, dimensions, tipo_funciones::WEIERSTRASS);
            break;
        case 7:
        case 8:
            fmax[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
            break;
        case 9:
        case 10:
            fmax[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
            break;
        }
        f[i] = C * fit[i] / fmax[i];
    }
    SumW = w[1];
    MaxW = w[1];
    for (int i = 2; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        SumW += w[i];
        if (w[i] > MaxW)
            MaxW = w[i];
    }
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        if (w[i] != MaxW)
            w[i] = w[i] * (1 - pow(MaxW, 10.0));
        w[i] /= SumW;
    }
    double valor = 0.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        valor += w[i] * (f[i] + f_bias_CEC_2005[i]);
    cantidad_de_veces_que_se_evalua_la_funcion -= 20;
    return (valor);
}

double Funciones::CEC_2005_CF5()
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fit[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fmax[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double f[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double x1[MAX_DIMENSIONS + 1] = { 0.0 };
    double x2[MAX_DIMENSIONS + 1] = { 0.0 };
    double SumW;
    double MaxW;
    double lambda[] = { 0.2, 0.2, 10.0, 10.0, 0.05, 0.05, 0.15625, 0.15625, 0.05, 0.05 };
    const double C = 2000.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        double suma = 0.0;
        for (int j = 1; j <= dimensions; j++)
            suma += pow(position[j] - oinew_CEC_2005[i][j] + oiold_CEC_2005[i][j], 2.0);
        w[i] = exp(-suma / 2.0 / dimensions);
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (position[k] - oinew_CEC_2005[i][k] + oiold_CEC_2005[i][k]) / lambda[i - 1];
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        switch (i)
        {
        case 1:
        case 2:
            fit[i] = Function(x2, dimensions, tipo_funciones::RASTRIGIN);
            break;
        case 3:
        case 4:
            fit[i] = Function(x2, dimensions, tipo_funciones::WEIERSTRASS);
            break;
        case 5:
        case 6:
            fit[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
            break;
        case 7:
        case 8:
            fit[i] = Function(x2, dimensions, tipo_funciones::ACKLEY_1);
            break;
        case 9:
        case 10:
            fit[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
            break;
        }
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (z_compuesta_CEC_2005[i] / lambda[i - 1]);
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        switch (i)
        {
        case 1:
        case 2:
            fmax[i] = Function(x2, dimensions, tipo_funciones::RASTRIGIN);
            break;
        case 3:
        case 4:
            fmax[i] = Function(x2, dimensions, tipo_funciones::WEIERSTRASS);
            break;
        case 5:
        case 6:
            fmax[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
            break;
        case 7:
        case 8:
            fmax[i] = Function(x2, dimensions, tipo_funciones::ACKLEY_1);
            break;
        case 9:
        case 10:
            fmax[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
            break;
        }
        f[i] = C * fit[i] / fmax[i];
    }
    SumW = w[1];
    MaxW = w[1];
    for (int i = 2; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        SumW += w[i];
        if (w[i] > MaxW)
            MaxW = w[i];
    }
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        if (w[i] != MaxW)
            w[i] = w[i] * (1 - pow(MaxW, 10.0));
        w[i] /= SumW;
    }
    double valor = 0.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        valor += w[i] * (f[i] + f_bias_CEC_2005[i]);
    cantidad_de_veces_que_se_evalua_la_funcion -= 20;
    return (valor);
}

double Funciones::CEC_2005_CF6()
{
    double w[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fit[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double fmax[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double f[MAX_FUNCIONES_COMPUESTAS + 1] = { 0.0 };
    double x1[MAX_DIMENSIONS + 1] = { 0.0 };
    double x2[MAX_DIMENSIONS + 1] = { 0.0 };
    double SumW;
    double MaxW;
    double sigma[] = { 0.1, 0.2, 0.3, 0.4, 0.5, 0.6, 0.7, 0.8, 0.9, 1.0 };
    double lambda[] = { 0.02, 0.04, 3.0, 4.0, 0.025, 0.03, 0.109375, 0.125, 0.045, 0.05 };
    const double C = 2000.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        double suma = 0.0;
        for (int j = 1; j <= dimensions; j++)
            suma += pow(position[j] - oinew_CEC_2005[i][j] + oiold_CEC_2005[i][j], 2.0);
        w[i] = exp(-suma / 2.0 / dimensions / pow(sigma[i - 1], 2.0));
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (position[k] - oinew_CEC_2005[i][k] + oiold_CEC_2005[i][k]) / lambda[i - 1];
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        switch (i)
        {
        case 1:
        case 2:
            fit[i] = Function(x2, dimensions, tipo_funciones::RASTRIGIN);
            break;
        case 3:
        case 4:
            fit[i] = Function(x2, dimensions, tipo_funciones::WEIERSTRASS);
            break;
        case 5:
        case 6:
            fit[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
            break;
        case 7:
        case 8:
            fit[i] = Function(x2, dimensions, tipo_funciones::ACKLEY_1);
            break;
        case 9:
        case 10:
            fit[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
            break;
        }
        for (int k = 1; k <= dimensions; k++)
        {
            x1[k] = (z_compuesta_CEC_2005[i] / lambda[i - 1]);
            x2[k] = 0.0;
        }
        multiplica_vector_por_matriz_CEC_2005(i, dimensions, x1, x2);
        switch (i)
        {
        case 1:
        case 2:
            fmax[i] = Function(x2, dimensions, tipo_funciones::RASTRIGIN);
            break;
        case 3:
        case 4:
            fmax[i] = Function(x2, dimensions, tipo_funciones::WEIERSTRASS);
            break;
        case 5:
        case 6:
            fmax[i] = Function(x2, dimensions, tipo_funciones::GRIEWANK);
            break;
        case 7:
        case 8:
            fmax[i] = Function(x2, dimensions, tipo_funciones::ACKLEY_1);
            break;
        case 9:
        case 10:
            fmax[i] = Function(x2, dimensions, tipo_funciones::SPHERE);
            break;
        }
        f[i] = C * fit[i] / fmax[i];
    }
    SumW = w[1];
    MaxW = w[1];
    for (int i = 2; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        SumW += w[i];
        if (w[i] > MaxW)
            MaxW = w[i];
    }
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
    {
        if (w[i] != MaxW)
            w[i] = w[i] * (1 - pow(MaxW, 10.0));
        w[i] /= SumW;
    }
    double valor = 0.0;
    for (int i = 1; i <= MAX_FUNCIONES_COMPUESTAS; i++)
        valor += w[i] * (f[i] + f_bias_CEC_2005[i]);
    cantidad_de_veces_que_se_evalua_la_funcion -= 19;
    return (valor);
}

double Funciones::CHEN_BIRD()
{
    const double b = 0.001;
    const double b_cuadrada = 0.000001;
    double sum1 = b_cuadrada + pow(pow(position[1], 2.0) + pow(position[2], 2.0) - 1.0, 2.0);
    double sum2 = b_cuadrada + pow(pow(position[1], 2.0) + pow(position[2], 2.0) - 0.5, 2.0);
    double sum3 = b_cuadrada +pow(pow(position[1], 2.0) - pow(position[2], 2.0), 2.0);

    return (-b / sum1 - b / sum2 - b / sum3);
}

double Funciones::CHEN_V()
{
    const double b = 0.001;
    const double b_cuadrada = 0.000001;
    double sum1 = b_cuadrada + pow(position[1] - 0.4 * position[2] - 1.0, 2.0);
    double sum2 = b_cuadrada + pow(2.0 * position[1] + position[2] - 1.5, 2.0);
    return (-b / sum1 - b / sum2);
}

double Funciones::CHICHINADZE()
{
    double sum1 = pow(position[1], 2.0);
    double sum2 = -12.0 * position[1] + 11.0;
    double sum3 = 10.0 * cos(M_PI / 2.0 * position[1]);
    double sum4 = 8.0 * sin(M_PI * 5.0 * position[1] / 2.0);
    double sum5 = 0.2 * sqrt(5.0) / exp(0.5 * pow(position[2] - 0.5, 2.0));
    double results = sum1 + sum2 + sum3 + sum4 - sum5;
    return (results);
}

double Funciones::CHUNG_REYNOLDS()
{
    double results = 0.0;
    for (int i = 1; i <= dimensions; i++)
        results += pow(position[i], 2.0);
    return (pow(results, 2.0));
}

double Funciones::COLVILLE()
{
    double sum1 = 100.0 * pow(pow(position[1], 2.0) - position[2], 2.0);
    double sum2 = pow(1.0 - position[1], 2.0);
    double sum3 = 90.0 * pow(position[4] - pow(position[3], 2.0), 2.0);
    double sum4 = pow(1.0 - position[3], 2.0);
    double sum5 = 10.1 * (pow(position[2] - 1.0, 2.0) + pow(position[4] - 1.0, 2.0));
    double sum6 = 19.8 * (position[2] - 1.0) * (position[4] - 1.0);
    return (sum1 + sum2 + sum3 + sum4 + sum5 + sum6);
}

double Funciones::CORANA()
{
    double sum = 0.0;
    double z;
    double d[] = { 1.0, 1000.0, 10.0, 100.0 };
    int sign;
    for (int i = 1; i <= 4; i++)
    {
        if (position[i] < 0)
            sign = -1;
        else if (position[i] > 0)
            sign = 1;
        else
            sign = 0;

        z = floor(abs(position[i] / 0.2) + 0.49999) * sign * 0.2;

        if (z < 0)
            sign = -1;
        else if (z > 0)
            sign = 1;
        else
            sign = 0;

        if (abs(position[i] - z) < 0.05)
            sum += 0.15 * pow(z - 0.05 * sign, 2.0) * d[i - 1];
        else
            sum += d[i - 1] * pow(position[i], 2.0);
    };
    return (sum);
}

double Funciones::COSINE_MIXTURE_2()
{
    double sum1 = 0.0;
    double sum2 = 0.0;

    for (int i = 1; i <= dimensions; i++)
    {
        sum1 += cos(M_PI * 5.0 * position[i]);
        sum2 += pow(position[i], 2.0);

    };
    return (-0.1 * sum1 + sum2);
}

double Funciones::COSINE_MIXTURE_4()
{
    double sum1 = 0.0;
    double sum2 = 0.0;

    for (int i = 1; i <= dimensions; i++)
    {
        sum1 += cos(M_PI * 5.0 * position[i]);
        sum2 += pow(position[i], 2.0);

    };
    return (-0.1 * sum1 + sum2);
}

double Funciones::CROSS_IN_TRAY()
{
    return -0.0001 * pow(abs(sin(position[1]) * sin(position[2]) * exp(abs(100.0 - pow(pow(position[1], 2) + pow(position[2], 2), 0.5) / M_PI))) + 1.0, 0.1);
}

double Funciones::CSENDES()
{
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
        if (position[i] != 0)
            sum += pow(position[i], 6.0) * (2.0 + sin(1.0 / position[i]));
    return sum;
}

double Funciones::CUBE()
{
    return 100.0 * pow(position[2] - pow(position[1], 3.0), 2.0) + pow(1.0 - position[1], 2.0);
}

double Funciones::DAMAVANDI()
{
    if (position[1] == 2 && position[2] == 2)
        return 0;

    return (1.0 - pow(abs((sin(M_PI * (position[1] - 2.0)) * sin(M_PI * (position[2] - 2.0))) / (pow(M_PI, 2.0) * (position[1] - 2.0) * (position[2] - 2.0))), 5.0)) * (2.0 + pow(position[1] - 7.0, 2.0) + 2.0 * pow(position[2] - 7, 2.0));
}

double Funciones::DEB_1()
{
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
        sum += pow(sin(5.0 * M_PI * position[i]), 6.0);
    return -sum / dimensions;
}

double Funciones::DEB_3()
{
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
        sum += pow(sin(5.0 * M_PI * (pow(position[i], 3.0 / 4.0) - 0.05)), 6.0);
    return -sum / dimensions;
}

double Funciones::DECKKERS_AARTS()
{
    return pow(10.0, 5.0) * pow(position[1], 2.0) + pow(position[2], 2.0) - pow(pow(position[1], 2.0) + pow(position[2], 2.0), 2.0) + pow(10.0, -5.0) * pow(pow(position[1], 2.0) + pow(position[2], 2.0), 4.0);
}

double Funciones::DE_VILLIERS_GLASSER_1()
{
    double t_i, y_i, sum = 0.0;
    for (int i = 1; i <= 24; i++)
    {
        t_i = 0.1 * (i - 1.0);
        y_i = 60.137 * pow(1.371, t_i) * sin(3.112 * t_i + 1.761);
        sum += pow(position[1] * pow(position[2], t_i) * sin(position[3] * t_i + position[4]) - y_i, 2.0);
    }
    return sum;
}

double Funciones::DE_VILLIERS_GLASSER_2()
{
    double t_i, y_i, sum = 0.0;
    for (int i = 1; i <= 16; i++)
    {
        t_i = 0.1 * (i - 1.0);
        y_i = 53.81 * pow(1.27, t_i) * tanh(3.012 * t_i + sin(2.13 * t_i)) * cos(exp(0.507) * t_i);
        sum += pow(position[1] * pow(position[2], t_i) * tanh(position[3] * t_i + sin(position[4] * t_i)) * cos(t_i * exp(position[5])) - y_i, 2.0);
    }
    return sum;
}

double Funciones::DIXON_PRICE()
{
    double sum = pow(position[1] - 1.0, 2);
    for (int d = 2; d <= dimensions; d++)
    {
        sum += d * pow(2.0 * pow(position[d], 2) - position[d - 1], 2);
    }
    return sum;
}

double Funciones::DOLAN()
{
    return (position[1] + 1.7 * position[2]) * sin(position[1]) - 1.5 * position[3] - 0.1 * position[4] * cos(position[4] + position[5] - position[1]) + 0.2 * pow(position[5], 2.0) - position[2] - 1.0;
}

double Funciones::EASOM()
{
    return -cos(position[1]) * cos(position[2]) * exp(-pow(position[1] - M_PI, 2.0) - pow(position[2] - M_PI, 2.0));
}

double Funciones::EGG_CRATE()
{
    double sum1;
    double sum2;

    sum1 = pow(position[1], 2.0) + pow(position[2], 2.0);
    sum2 = 25.0 * (pow(sin(position[1]), 2.0) + pow(sin(position[2]), 2.0));

    return (sum1 + sum2);
}

double Funciones::EGG_HOLDER()
{
    double sum1 = 0.0;
    double sum2 = 0.0;
    double result = 0.0;

    for (int i = 1; i <= dimensions - 1; i++)
    {
        sum1 += -(position[i + 1] + 47.0) * sin(sqrt(abs(position[i + 1] + position[i] * 0.5 + 47.0)));
        sum2 += -position[i] * sin(sqrt(abs(position[i] - position[i + 1] - 47.0)));

        result += (sum1 + sum2);
    }
    return (result);
}

double Funciones::EL_ATTAR_VIDYASAGAR_DUTTA()
{
    return pow(pow(position[1], 2.0) + position[2] - 10.0, 2.0) + pow(position[1] + pow(position[2], 2.0) - 7.0, 2.0) + pow(pow(position[1], 2.0) + pow(position[2], 3.0) - 1.0, 2.0);
}

double Funciones::EXPONENTIAL()
{
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        sum += pow(position[i], 2.0);
    }
    return -exp(-0.5 * sum);
}

double Funciones::EXP_2()
{
    double sum = 0.0;
    double t;
    for (int i = 0; i <= 9; i++)
    {
        t = exp(-i * position[1] / 10.0) - 5.0 * exp(-i * position[2] * 10.0) - exp(-i / 10.0) + 5.0 * exp(-i);
        sum += pow(t, 2.0);
    }
    return (sum);
}

double Funciones::FREUDENSTEIN_ROTH()
{
    return pow(position[1] - 13.0 + ((5.0 - position[2]) * position[2] - 2.0) * position[2], 2.0) + pow(position[1] - 29.0 + ((1.0 + position[2]) * position[2] - 14.0) * position[2], 2.0);
}

double Funciones::GEAR()
{
    double t;
    t = 1.0 / 6.931 - floor(position[1]) * floor(position[2]) / (floor(position[3]) * floor(position[4]));
    return(pow(t, 2.0));
}

double Funciones::GENERALIZED_PENALIZED_1()
{
    int a = 10;
    int k = 100;
    int m = 4;
    double sum1 = 0.0;
    double sum2 = 0.0;
    double result;
    double y1_value;
    double yn_value;
    double yi_value;
    double yi_plus1_value;
    double u_value;

    y1_value = 1.0 + 0.25 * (position[1] + 1.0);
    yn_value = 1.0 + 0.25 * (position[dimensions] + 1.0);

    result = 10.0 * pow(sin(M_PI * y1_value), 2.0);
    result += pow(yn_value - 1, 2.0);

    for (int d = 1; d <= dimensions - 1; d++)
    {
        yi_value = 1.0 + 0.25 * (position[d] + 1.0);
        yi_plus1_value = 1.0 + 0.25 * (position[d + 1] + 1.0);
        sum1 += pow(yi_value - 1.0, 2.0) * (1.0 + 10.0 * pow(sin(M_PI * yi_plus1_value), 2.0));
    }
    for (int d = 1; d <= dimensions; d++)
    {
        if (position[d] > a)
        {
            u_value = k * pow(position[d] - a, m);
        }
        else if (position[d] < -a)
        {
            u_value = k * pow(-position[d] - a, m);
        }
        else
        {
            u_value = 0.0;
        }
        sum2 += u_value;
    }
    result += sum1;
    result *= M_PI / dimensions;
    result += sum2;
    return (result);
}

double Funciones::GENERALIZED_PENALIZED_2()
{
    int a = 5;
    int k = 100;
    int m = 4;
    double u_value;
    double y1_value;
    double yn_value;
    double sum1 = 0.0;
    double sum2 = 0.0;
    double result;

    y1_value = pow(sin(M_PI * 3.0 * position[1]), 2.0);
    yn_value = pow(position[dimensions] - 1.0, 2.0) * (1.0 + pow(sin(M_PI * 2.0 * position[dimensions]), 2.0));

    for (int d = 1; d <= dimensions - 1; d++)
        sum1 += pow(position[d] - 1.0, 2.0) * (1.0 + pow(sin(M_PI * 3.0 * position[d + 1]), 2.0));
    for (int d = 1; d <= dimensions; d++)
    {
        if (position[d] > a)
        {
            u_value = k * pow(position[d] - a, m);
        }
        else if (position[d] < -a)
        {
            u_value = k * pow(-position[d] - a, m);
        }
        else
        {
            u_value = 0.0;
        }
        sum2 += u_value;
    }

    result = 0.1 * (y1_value + sum1 + yn_value) + sum2;
    return (result);
}

double Funciones::GIUNTA()
{
    double sum = 0.6;
    for (int i = 1; i <= 2; i++)
    {
        sum += pow(sin(1.0 - 16.0 * position[i] / 15.0), 2.0) - 0.02 * sin(4.0 - 64.0 * position[i] / 15.0) - sin(1.0 - 16.0 * position[i] / 15.0);
    }
    return sum;
}

double Funciones::GOLDSTEIN_PRICE()
{
    return (1.0 + pow(position[1] + position[2] + 1.0, 2.0)
        * (19.0 - 14.0 * position[1] + 3.0 * pow(position[1], 2.0)
            - 14.0 * position[2] + 6.0 * position[1] * position[2] + 3.0 * pow(position[2], 2.0))) *
        (30.0 + pow(2.0 * position[1] - 3.0 * position[2], 2.0) *
            (18.0 - 32.0 * position[1] + 12.0 * pow(position[1], 2.0) +
                48.0 * position[2] - 36.0 * position[1] * position[2] + 27.0 * pow(position[2], 2.0)));
}

double Funciones::GRIEWANK()
{
    double sum = 0.0;
    double prod = 1.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum += pow(position[d], 2.0);
        prod *= cos(position[d] / sqrt(d));
    }
    return ((sum / 4000.0) - prod + 1.0);
}

double Funciones::HELICAL_VALLEY()
{
    double theta;
    if (position[1] >= 0)
        theta = 1.0 / (2.0 * M_PI) * atan(position[2] / position[1]);
    else
        theta = 1.0 / (2.0 * M_PI) * (M_PI + atan(position[2] / position[1]));

    return 100.0 * pow(position[2] - 10.0 * theta, 2.0) + pow(sqrt(pow(position[1], 2.0) + pow(position[2], 2.0)) - 1.0, 2.0) + pow(position[3], 2.0);
}

double Funciones::JENNRICH_SAMPSON()
{
    double sum = 0.0;
    for (int i = 1; i <= 10; i++)
    {
        sum += pow(2.0 + 2.0 * i - (exp(i * position[1]) + exp(i * position[2])), 2.0);
    }
    return sum;
}

double Funciones::KEANE()
{
    return -pow(sin(position[1] - position[2]), 2.0) * pow(sin(position[1] + position[2]), 2.0) / sqrt(pow(position[1], 2.0) + pow(position[2], 2.0));
}

double Funciones::MIELE_CANTRELL()
{
    return pow(exp(-position[1]) - position[2], 4.0) + 100.0 * pow(position[2] - position[3], 6.0) + pow(tan(position[3] - position[4]), 4.0) + pow(position[1], 8.0);
}

double Funciones::ROTATED_GRIEWANK()
{
    double sum = 0.0;
    double prod = 1.0;
    double position_tmp[MAX_DIMENSIONS + 1] = { 0.0 };
    for (int d = 1; d <= dimensions; d++)
        position_tmp[d] = 0.0;
    multiplica_vector_por_matriz_CEC_2005(1, dimensions, position, position_tmp);
    for (int d = 1; d <= dimensions; d++)
    {
        sum += pow(position_tmp[d], 2.0);
        prod *= cos(position_tmp[d] / sqrt(d));
    }
    return ((sum / 4000.0) - prod + 1.0);
}

double Funciones::HANSEN()
{
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int i = 0; i <= 4; i++)
        sum1 += (i + 1) * cos(i * position[1] + i + 1.0);
    for (int j = 0; j <= 4; j++)
        sum2 += (j + 1) * cos((j + 2) * position[2] + j + 1.0);//-7.58989583,-7.70831466
    return (sum1 * sum2);
}

double Funciones::HARTMANN_3D()
{
    double c[] = { 1.0, 1.2, 3.0, 3.2 };
    double A[4][3] = {
                        { 3.0, 10.0, 30.0 },
                        { 0.1, 10.0, 35.0 },
                        { 3.0, 10.0, 30.0 },
                        { 0.1, 10.0, 35.0 }
    };
    double P[4][3] = {
                        { 0.3689, 0.1170, 0.2673 },
                        { 0.4699, 0.4387, 0.7470 },
                        { 0.1091, 0.8732, 0.5547 },
                        { 0.03815, 0.5743, 0.8828}
    };
    double result = 0.0;
    double sum;
    for (int i = 1; i <= 4; i++)
    {
        sum = 0.0;
        for (int j = 1; j <= 3; j++)
            sum += A[i - 1][j - 1] * pow(position[j] - P[i - 1][j - 1], 2.0);
        result += c[i - 1] * exp(-sum);
    }
    return (-result);
}

double Funciones::HARTMANN_6D()
{
    double c[] = { 1.0, 1.2, 3.0, 3.2 };
    double A[4][6] = 
    {
        { 10.0, 3.0, 17.0, 3.5, 1.7, 8.0 },
        { 0.05, 10.0, 17.0, 0.1, 8.0, 14.0 },
        { 3.0, 3.5, 1.7, 10.0, 17.0, 8.0 },
        { 17.0, 8.0, 0.05, 10.0, 0.1, 14.0 }
    };
    double P[4][6] =
    {
        { 0.1312, 0.1696, 0.5569, 0.0124, 0.8283, 0.5886 },
        { 0.2329, 0.4135, 0.8307, 0.3736, 0.1004, 0.9991 },
        { 0.2348, 0.1451, 0.3522, 0.2883, 0.3047, 0.6650 },
        { 0.4047, 0.8828, 0.8732, 0.5743, 0.1091, 0.0381 }
    };
    double result = 0.0;
    double sum;
    for (int i = 1; i <= 4; i++)
    {
        sum = 0.0;
        for (int j = 1; j <= 6; j++)
            sum += A[i - 1][j - 1] * pow(position[j] - P[i - 1][j - 1], 2.0);
        result += c[i - 1] * exp(-sum);
    }
    return (-result);
}

double Funciones::HIMMELBLAU()
{
    return pow(pow(position[1], 2.0) + position[2] - 11.0, 2.0) + pow(position[1] + pow(position[2], 2.0) - 7.0, 2.0);
}

double Funciones::HYPERELLIPSOID()
{
    double sum1 = 0.0;
    for (int d = 1; d <= dimensions; d++)
        sum1 += pow(d, d) + pow(position[d], 2.0);
    return (sum1);
}

double Funciones::HOLZMAN_1()
{
    double sum = 0.0;
    double ui;
    double sum1;
    double sum2;
    for (int i = 0; i <= 99; i++)
    {
        ui = 25.0 + pow(-50.0 * log(0.01 * (i + 1.0)), 2.0 / 3.0);
        sum2 = ui - position[2];
        sum1 = pow(sum2, position[3]) / position[1];
        if (isnan(sum1))
            sum1 = 0.0;
        sum += -0.1 * (i + 1.0) + exp(sum1);
    }
    return (sum);
}

double Funciones::HOLZMAN_2()
{
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
        sum += i * pow(position[i], 4.0);
    return (sum);
}

double Funciones::HOSAKI()
{
    return (1.0 - 8.0 * position[1] + 7.0 * pow(position[1], 2.0) - 7.0 / 3.0 * pow(position[1], 3.0) + 1.0 / 4.0 * pow(position[1], 4.0)) * pow(position[2], 2.0) * exp(-position[2]);
}

double Funciones::KATSUURAS()
{
    int d = 32;
    double prod = 1.0;
    double s;
    double pow2;
    for (int i = 1; i <= dimensions; i++)
    {
        s = 0.0;
        for (int k = 1; k <= d; k++)
        {
            pow2 = pow(2.0, k);
            s += round(pow2 * position[i]) / pow2;
        }
        prod *= 1.0 + (i + 1.0) * s;
    }
    return (prod);
}

double Funciones::KOWALIK()
{
    double a[] = { 0.1957, 0.1947, 0.1735, 0.16, 0.0844, 0.0627, 0.0456, 0.0342, 0.0323, 0.0235, 0.0246 };
    double b[] = { 4.0, 2.0, 1.0, 0.5, 0.25, 1.0 / 6.0, 0.125, 0.1, 1.0 / 12.0, 1.0 / 14.0, 0.0625 };

    double result = 0.0;
    double sum1;
    double sum2;
    for (int i = 0; i <= 10; i++)
    {
        sum1 = position[1] * (pow(b[i], 2.0) + b[i] * position[2]);
        sum2 = pow(b[i], 2.0) + b[i] * position[3] + position[4];
        result += pow(a[i] - (sum1 / sum2), 2.0);
    }
    return (result);
}

double Funciones::LANGERMAN()
{
    double c[] = { 1.0, 2.0, 5.0, 2.0, 3.0 };
    double A[5][2] = { { 3.0, 5.0 }, { 5.0, 2.0 }, { 2.0, 1.0 }, { 1.0, 4.0 }, { 7.0, 9.0 } };
    double sum = 0.0;
    double dist;
    for (int i = 1; i <= 5; i++)
    {
        dist = 0.0;
        for (int j = 1; j <= dimensions; j++)
            dist += pow(position[i] - A[i - 1][j - 1], 2.0);
        sum += c[i - 1] * (exp(-dist / M_PI) * cos(M_PI * dist));
    }
    return (sum);
}

double Funciones::LEON()
{
    return 100.0 * pow(position[2] - pow(position[1], 3.0), 2.0) + pow(position[1] - 1.0, 2.0);
}

double Funciones::LEVY_8()
{
    double yi = 1.0 + ((position[1] - 1.0) / 4.0);
    double result = pow(sin(M_PI * yi), 2.0);
    double yd = 1.0 + ((position[dimensions] - 1.0) / 4.0);
    for (int i = 1; i < dimensions; i++)
    {
        yi = 1.0 + ((position[i] - 1.0) / 4.0);
        result += (pow(yi - 1.0, 2.0) * (1.0 + (10.0 * pow(sin(M_PI * yi + 1.0), 2.0)))) + (pow(yd - 1.0, 2.0) * (1.0 + pow(sin(2.0 * M_PI * yd), 2.0)));
    }
    return (result);
}

double Funciones::MATYAS()
{
    return 0.26 * (pow(position[1], 2.0) + pow(position[2], 2.0)) - 0.48 * position[1] * position[2];
}

double Funciones::MC_CORMICK()
{
    return sin(position[1] + position[2]) + pow(position[1] - position[2], 2.0) - (1.5 * position[1]) + (2.5 * position[2]) + 1.0;
}

double Funciones::MICHALEWICZ()
{
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += sin(position[d]) * pow(sin((d * pow(position[d], 2.0)) / M_PI), 20.0);
    return (-result);
}

double Funciones::NEUMAIER_PERM()
{ 
    //Suggested values for testing (dimensions,betta) are (4,50),(4,0.5),(10,10^9),(10,10^7)
    int betta = 50;
    double result = 0.0;
    double sub_result;
    for (int k = 1; k <= dimensions; k++)
    {
        sub_result = 0.0;
        for (int i = 1; i <= dimensions; i++)
            sub_result += (pow(i, k) + betta) *
            (pow(position[i] / i, k) - 1.0);
        result += pow(sub_result, 2.0);
    }
    return (result);
}

double Funciones::NEUMAIER_PERM_0()
{ 
    //Suggested values for (dimensions,betta) are (4,10),(10,100)
    int betta = 10;
    double sum_k = 0.0;
    double sum_i;
    for (int k = 1; k <= dimensions; k++)
    {
        sum_i = 0.0;
        for (int i = 1; i <= dimensions; i++)
            sum_i += (i + betta) * (pow(position[i], k) - pow(1.0 / i, k));
        sum_k += pow(sum_i, 2.0);
    }
    return (sum_k);
}

double Funciones::PARSOPOULOS()
{ 
    return pow(cos(position[1]), 2.0) + pow(sin(position[2]), 2.0);
}

double Funciones::PATHOLOGICAL()
{
    double sum = 0.0;
    for (int d = 1; d < dimensions; d++)
    {
        sum += 0.5;
        sum += (pow(sin(sqrt(100.0 * pow(position[d], 2.0) + pow(position[d + 1], 2.0))), 2.0) - 0.5) / (1.0 + (0.001 * pow(pow(position[d], 2.0) - (2.0 * position[d] * position[d + 1]) + pow(position[d + 1], 2.0), 2.0)));
    }
    return (sum);
}

double Funciones::PAVIANI()
{ 
    double sum = 0.0;
    double prod = 1.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum += pow(log(10.0 - position[d]), 2.0) + pow(log(position[d] - 2.0), 2.0);
        prod *= position[d];
    }
    return (sum - pow(prod, 0.2));
}

double Funciones::PEN_HOLDER()
{ 
    double result = -exp(-1.0 / abs(cos(position[1]) * cos(position[2]) * exp(abs(1.0 - (sqrt(pow(position[1], 2.0) + pow(position[2], 2.0)) / M_PI)))));
    return (result);
}

double Funciones::PINTER()
{ 
    double A, B, sum1 = 0.0, sum2 = 0.0, sum3 = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        if (i == 1)
        {
            A = position[i] * sin(position[i]) + sin(position[i + 1]);
            B = pow(position[i], 2.0) - 2.0 * position[i] + 3.0 * position[i + 1] - cos(position[i]) + 1.0;
            sum1 = pow(position[i], 2.0);
            sum2 = 20.0 * pow(sin(A), 2.0);
            sum3 = log10(1.0 + pow(B, 2.0));
        }
        else if (i == dimensions)
        {
            A = position[i - 1] * sin(position[i]) + sin(position[1]);
            B = pow(position[i - 1], 2.0) - 2.0 * position[i] + 3.0 * position[1] - cos(position[i]) + 1.0;
            sum1 += i * pow(position[i], 2.0);
            sum2 += 20.0 * i * pow(sin(A), 2.0);
            sum3 += i * log10(1.0 + i * pow(B, 2.0));
        }
        else
        {
            A = position[i - 1] * sin(position[i]) + sin(position[i + 1]);
            B = pow(position[i - 1], 2.0) - 2.0 * position[i] + 3.0 * position[i + 1] - cos(position[i]) + 1.0;
            sum1 += i * pow(position[i], 2.0);
            sum2 += 20.0 * i * pow(sin(A), 2.0);
            sum3 += i * log10(1.0 + i * pow(B, 2.0));
        }

    }

    return sum1 + sum2 + sum3;
}

double Funciones::POWELL()
{ 
    double sum = 0.0;
    for (int d = 1; d <= dimensions / 4; d++)
    {
        sum += pow(position[4 * d - 3] + 10.0 * position[4 * d - 2], 2);
        sum += 5.0 * pow(position[4 * d - 1] - position[4 * d], 2);
        sum += pow(position[4 * d - 2] - 2.0 * position[4 * d - 1], 4);
        sum += 10.0 * pow(position[4 * d - 3] - position[4 * d], 4);
    }
    return sum;
}

double Funciones::POWELL_SINGULAR_2()
{ 
    double result = 0.0;
    for (int i = 2; i <= dimensions - 2; i++)
        result += pow(position[i - 1] + 10.0 * position[i], 2.0) + 5.0 * pow(position[i + 1] - position[i + 2], 2.0) + pow(position[i] - 2.0 * position[i + 1], 4.0) + 10.0 * pow(position[i - 1] - position[i + 2], 4.0);

    return result;
}

double Funciones::POWELL_SUM()
{ 
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        sum += pow(abs(position[i]), i + 1);
    }
    return sum;
}

double Funciones::PRICE_1()
{
    return pow(abs(position[1]) - 5.0, 2.0) + pow(abs(position[2]) - 5.0, 2.0);
}

double Funciones::PRICE_2()
{ 
    return 1.0 + pow(sin(position[1]), 2.0) + pow(sin(position[2]), 2.0) - 0.1 * exp(-pow(position[1], 2.0) - pow(position[2], 2.0));
}

double Funciones::PRICE_4()
{ 
    return 100.0 * pow(position[2] - pow(position[1], 2.0), 2.0) + pow(6.4 * pow(position[2] - 0.5, 2.0) - position[1] - 0.6, 2.0);
}

double Funciones::QING()
{ 
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
        sum += pow(pow(position[i], 2.0) - i, 2.0);
    return sum;
}

double Funciones::QUADRATIC()
{ 
    return -3803.84 - 138.08 * position[1] - 232.92 * position[2] + 128.08 * pow(position[1], 2.0) + 203.64 * pow(position[2], 2.0) + 182.25 * position[1] * position[2];
}

double Funciones::QUARTIC_WITH_NOISE()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += d * pow(position[d], 4.0);
    return (result + rand());
}

double Funciones::QUARTIC_WITHOUT_NOISE()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += d * pow(position[d], 4.0);
    return (result);
}

double Funciones::QUINTIC()
{ 
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
        sum += abs(pow(position[i], 5.0) - 3.0 * pow(position[i], 4.0) + 4.0 * pow(position[i], 3.0) + 2.0 * pow(position[i], 2.0) - 10.0 * position[i] - 4.0);
    return sum;
}

double Funciones::RANA()
{
    double sum = 0.0;
    for (int i = 1; i < dimensions; i++)
        sum += position[i] * sin(sqrt(abs(position[i + 1] - position[i] + 1.0))) * cos(sqrt(abs(position[i + 1] + position[i] + 1.0))) + (position[i + 1] + 1)
        * sin(sqrt(abs(position[i + 1] + position[i] + 1.0))) * cos(sqrt(abs(position[i + 1] - position[i] + 1.0)));
    return sum;
}

double Funciones::RASTRIGIN()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += (pow(position[d], 2.0) - (10.0 * cos(M_PI * 2 * position[d])) + 10.0);
    return (result);
}

double Funciones::ROTATED_RASTRIGIN()
{ 
    double result = 0.0;
    double position_tmp[MAX_DIMENSIONS + 1] = { 0.0 };
    for (int d = 1; d <= dimensions; d++)
        position_tmp[d] = 0.0;
    multiplica_vector_por_matriz_CEC_2005(1, dimensions, position, position_tmp);
    for (int d = 1; d <= dimensions; d++)
        result += (pow(position_tmp[d], 2.0) - (10.0 * cos(M_PI * 2 * position_tmp[d])) + 10.0);
    return (result);
}

double Funciones::ROTATED_NON_CONTINUOUS_RASTRIGIN()
{ 
    double result = 0.0;
    double position_tmp[MAX_DIMENSIONS + 1] = { 0.0 };
    for (int d = 1; d <= dimensions; d++)
        position_tmp[d] = 0.0;
    multiplica_vector_por_matriz_CEC_2005(1, dimensions, position, position_tmp);
    for (int d = 1; d <= dimensions; d++)
    {
        if (abs(position_tmp[d]) >= 0.5)
            position[d] = round(position[d] * 2.0) / 2.0;
        result += (pow(position_tmp[d], 2.0) - (10.0 * cos(M_PI * 2 * position_tmp[d])) + 10.0);
    }
    return (result);
}

double Funciones::NON_CONTINUOUS_RASTRIGIN()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
    {
        if (abs(position[d]) >= 0.5)
            position[d] = round(position[d] * 2.0) / 2.0;
        result += (pow(position[d], 2.0) - (10.0 * cos(M_PI * 2 * position[d])) + 10.0);
    }
    return (result);
}

double Funciones::ROSENBROCK()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions - 1; d++)
        result += 100.0 * pow((position[d + 1]) - pow(position[d], 2), 2.0) + pow((position[d]) - 1.0, 2.0);
    return (result);
}

double Funciones::ROTATED_HYPERELLIPSOID()
{ 
    double sum1 = 0.0;
    double sum2;
    for (int d = 1; d <= dimensions; d++)
    {
        sum2 = 0.0;
        for (int j = 1; j <= d; j++)
        {
            sum2 += position[d];
        }
        sum1 += pow(sum2, 2.0);
    }
    return (sum1);
}

double Funciones::RUMP()
{ 
    return (333.75 - pow(position[1], 2.0)) * pow(position[2], 6.0) + pow(position[1], 2.0) * (11.0 * pow(position[1], 2.0) * pow(position[2], 2.0) - 121 *
        pow(position[2], 4.0) - 2) + 5.5 * pow(position[2], 8.0) + position[1] + position[2];
}

double Funciones::SALOMON()
{ 
    double sum = 0.0;
    for (int i = 1; i <= dimensions; i++)
        sum += pow(position[i], 2.0);
    return 1.0 - cos(2.0 * M_PI * sqrt(sum)) + 0.1 * sqrt(sum);
}

double Funciones::SCHWEFEL()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result -= (position[d] * sin(sqrt(abs(position[d]))));
    return ((418.9829 * dimensions) + result);
}

double Funciones::ROTATED_SCHWEFEL()
{ 
    double result = 0.0;
    double zi;
    double position_tmp[MAX_DIMENSIONS + 1] = { 0.0 };
    for (int d = 1; d <= dimensions; d++)
    {
        position[d] = position[d] - 420.96;
        position_tmp[d] = 0.0;
    }
    multiplica_vector_por_matriz_CEC_2005(1, dimensions, position, position_tmp);
    for (int d = 1; d <= dimensions; d++)
        position_tmp[d] += 420.96;
    for (int d = 1; d <= dimensions; d++)
    {
        if (abs(position_tmp[d]) <= 500.0)
            zi = position_tmp[d] * sin(sqrt(abs(position_tmp[d])));
        else
            zi = 0.001 * pow(abs(position_tmp[d]) - 500.0, 2.0);
        result -= zi;
    }
    return ((418.9829 * dimensions) + result);
}

double Funciones::SCHWEFEL_221()
{ 
    double max;
    max = abs(position[1]);
    for (int d = 2; d <= dimensions; d++)
        if (abs(position[d]) > max)
            max = abs(position[d]);
    return (max);
}

double Funciones::SCHWEFEL_222()
{ 
    double sum = 0.0;
    double prod = 1.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum += abs(position[d]);
        prod *= abs(position[d]);
    }
    return (sum + prod);
}

double Funciones::SHEKEL_FOXHOLE()
{ 
    int a_ij[2][25] =
    {
        {-32,-16,  0, 16, 32,-32,-16,  0, 16, 32,-32,-16, 0, 16, 32, -32,-16, 0, 16, 32, -32, -16,  0, 16, 32 },
        {-32,-32,-32,-32,-32,-16,-16,-16,-16,-16,  0,  0, 0,  0,  0,  32, 32,32, 32, 32,  16,  16, 16, 16, 16}
    };
    double sum1 = 0.0;
    double sum2;
    for (int j = 1; j <= 25; j++)
    {
        sum2 = 0.0;
        for (int i = 1; i <= dimensions; i++)
            sum2 += pow(position[i] - a_ij[i - 1][j - 1], 6.0);
        sum1 += 1.0 / (j + sum2);
    }
    return (1.0 / (0.002 + sum1));
}

double Funciones::SHEKEL_4_5()
{ 
    double A[10][4] =
    {
        { 4.0, 4.0, 4.0, 4.0 },
        { 1.0, 1.0, 1.0, 1.0 },
        { 8.0, 8.0, 8.0, 8.0 },
        { 6.0, 6.0, 6.0, 6.0 },
        { 3.0, 7.0, 3.0, 7.0 },
        { 2.0, 9.0, 2.0, 9.0 },
        { 5.0, 5.0, 3.0, 3.0 },
        { 8.0, 1.0, 8.0, 1.0 },
        { 6.0, 2.0, 6.0, 2.0 },
        { 7.0, 3.6, 7.0, 3.6 }
    };
    double c[10] = { 0.1, 0.2, 0.2, 0.4, 0.4, 0.6, 0.3, 0.7, 0.5, 0.5 };
    double resta[] = { 0.0, 0.0, 0.0, 0.0 };
    double mult_matrices;
    double result = 0.0;
    int m = 5;
    for (int i = 1; i <= m; i++)
    {
        mult_matrices = 0.0;
        for (int d = 1; d <= 4; d++)
        {
            resta[d - 1] = position[d] - A[i - 1][d - 1];
            mult_matrices += pow(resta[d - 1], 2.0);
        }
        result += 1.0 / (mult_matrices + c[i - 1]);
    }
    return (-result);
}

double Funciones::SHEKEL_4_7()
{ 
    double A[10][4] =
    {
        { 4.0, 4.0, 4.0, 4.0 },
        { 1.0, 1.0, 1.0, 1.0 },
        { 8.0, 8.0, 8.0, 8.0 },
        { 6.0, 6.0, 6.0, 6.0 },
        { 3.0, 7.0, 3.0, 7.0 },
        { 2.0, 9.0, 2.0, 9.0 },
        { 5.0, 5.0, 3.0, 3.0 },
        { 8.0, 1.0, 8.0, 1.0 },
        { 6.0, 2.0, 6.0, 2.0 },
        { 7.0, 3.6, 7.0, 3.6 }
    };
    double c[10] = { 0.1, 0.2, 0.2, 0.4, 0.4, 0.6, 0.3, 0.7, 0.5, 0.5 };
    double resta[4] = { 0.0, 0.0, 0.0, 0.0 };
    double mult_matrices;
    double result = 0.0;
    int m = 7;
    for (int i = 1; i <= m; i++)
    {
        mult_matrices = 0.0;
        for (int d = 1; d <= 4; d++)
        {
            resta[d - 1] = position[d] - A[i - 1][d - 1];
            mult_matrices += pow(resta[d - 1], 2.0);
        }
        result += 1 / (mult_matrices + c[i - 1]);
    }
    return (-result);
}

double Funciones::SHEKEL_4_10()
{ 
    double A[10][4] =
    {
        { 4.0, 4.0, 4.0, 4.0 },
        { 1.0, 1.0, 1.0, 1.0 },
        { 8.0, 8.0, 8.0, 8.0 },
        { 6.0, 6.0, 6.0, 6.0 },
        { 3.0, 7.0, 3.0, 7.0 },
        { 2.0, 9.0, 2.0, 9.0 },
        { 5.0, 5.0, 3.0, 3.0 },
        { 8.0, 1.0, 8.0, 1.0 },
        { 6.0, 2.0, 6.0, 2.0 },
        { 7.0, 3.6, 7.0, 3.6}
    };
    double c[10] = { 0.1, 0.2, 0.2, 0.4, 0.4, 0.6, 0.3, 0.7, 0.5, 0.5 };
    double resta[4] = { 0.0, 0.0, 0.0, 0.0 };
    double mult_matrices;
    double result = 0.0;
    int m = 10;
    for (int i = 1; i <= m; i++)
    {
        mult_matrices = 0.0;
        for (int d = 1; d <= 4; d++)
        {
            resta[d - 1] = position[d] - A[i - 1][d - 1];
            mult_matrices += pow(resta[d - 1], 2.0);
        }
        result += 1 / (mult_matrices + c[i - 1]);
    }
    return (-result);
}

double Funciones::SHUBERT()
{ 
    double sum1 = 0.0, sum2 = 0.0;
    for (int i = 1; i <= 5; i++)
    {
        sum1 += i * cos((i + 1) * position[1] + i);
        sum2 += i * cos((i + 1) * position[2] + i);
    }
    return sum1 * sum2;
}

double Funciones::SIX_HUMP_CAMEL()
{ 
    return (4.0 * pow(position[1], 2.0))
        - (2.1 * pow(position[1], 4.0))
        + (pow(position[1], 6.0) / 3.0)
        + (position[1] * position[2])
        - (4.0 * pow(position[2], 2.0))
        + (4.0 * pow(position[2], 4.0));
}

double Funciones::SPHERE()
{
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += pow(position[d], 2.0);
    return (result);
}

double Funciones::CEC_2013_1_SPHERE(int numero_funcion)
{ 
    double y[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        result += (y[i] * y[i]);
    return(result);
}

double Funciones::CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC(int numero_funcion)
{ 
    double x[MAX_DIMENSIONS];
    double z[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, x, numero_funcion, dimensions);
    rotatefunc(x, z, numero_funcion, dimensions);
    oszfunc(z, y, dimensions);
    for (int i = 1; i <= dimensions; i++)
        result += pow(10.0, 6.0 * (i - 1) / (dimensions - 1)) * (y[i] * y[i]);
    return(result);
}

double Funciones::CEC_2013_3_ROTATED_BENT_CIGAR(int numero_funcion)
{ 
    double x[MAX_DIMENSIONS];
    double z[MAX_DIMENSIONS];
    double w[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double result;
    shiftfunc(position, x, numero_funcion, dimensions);
    rotatefunc(x, y, numero_funcion, dimensions);
    asyfunc(y, x, w, dimensions, 0.5);
    rotatefunc(w, z, numero_funcion + 1, dimensions);
    result = z[1] * z[1];
    for (int i = 2; i <= dimensions; i++)
        result += pow(10, 6) * z[i] * z[i];
    return(result);
}

double Funciones::CEC_2013_4_ROTATED_DISCUS(int numero_funcion)
{ 
    double x[MAX_DIMENSIONS];
    double z[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double result;
    shiftfunc(position, x, numero_funcion, dimensions);
    rotatefunc(x, z, numero_funcion, dimensions);
    oszfunc(z, y, dimensions);
    result = pow(10, 6) * y[1] * y[1];
    for (int i = 2; i <= dimensions; i++)
        result += (y[i] * y[i]);
    return(result);
}

double Funciones::CEC_2013_5_DIFFERENT_POWERS(int numero_funcion)
{ 
    double z[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        result += pow(abs(z[i]), 2 + 4 * (i - 1) / (dimensions - 1));
    return(sqrt(result));
}

double Funciones::CEC_2013_5A_ROTATED_DIFFERENT_POWERS(int numero_funcion)
{ 
    double z[MAX_DIMENSIONS];
    double x[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, x, numero_funcion, dimensions);
    rotatefunc(x, z, 1, dimensions);
    for (int i = 1; i <= dimensions; i++)
        result += pow(abs(z[i]), 2 + 4 * (i - 1) / (dimensions - 1));
    return (sqrt(result));
}

double Funciones::CEC_2013_6_ROTATED_ROSENBROCK(int numero_funcion)
{ 
    double x[MAX_DIMENSIONS];
    double z[MAX_DIMENSIONS];
    double tmp1, tmp2;
    double result = 0.0;
    shiftfunc(position, x, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        x[i] *= 0.02048;
    rotatefunc(x, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        z[i] += 1.0;
    for (int i = 1; i <= dimensions - 1; i++)
    {
        tmp1 = 100.0 * pow(z[i] * z[i] - z[i + 1], 2.0);
        tmp2 = pow(z[i] - 1.0, 2.0);
        result += tmp1 + tmp2;
    }
    return(result);
}

double Funciones::CEC_2013_7_ROTATED_SCHAFFER_F7(int numero_funcion)
{ 
    double tmp;
    double x[MAX_DIMENSIONS + 1] = { 0.0 };
    double z[MAX_DIMENSIONS + 1] = { 0.0 };
    double w[MAX_DIMENSIONS + 1] = { 0.0 };
    double y[MAX_DIMENSIONS + 1] = { 0.0 };
    double t[MAX_DIMENSIONS + 1] = { 0.0 };
    double result = 0.0;
    shiftfunc(position, x, numero_funcion, dimensions);
    rotatefunc(x, y, numero_funcion, dimensions);
    asyfunc(y, x, w, dimensions, 0.5);
    for (int i = 1; i <= dimensions; i++)
        w[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    rotatefunc(w, t, numero_funcion + 1, dimensions);
    for (int i = 1; i <= dimensions - 1; i++)
        z[i] = sqrt(t[i] * t[i] + t[i + 1] * t[i + 1]);
    for (int i = 1; i <= dimensions - 1; i++)
    {
        tmp = sin(50.0 * pow(z[i], 0.2));
        result += sqrt(z[i]) + sqrt(z[i]) * tmp * tmp;
    }
    result = result * result / (dimensions - 1) / (dimensions - 1);
    return(result);
}

double Funciones::CEC_2013_8_ROTATED_ACKLEY(int numero_funcion)
{ 
    double sum1 = 0.0;
    double sum2 = 0.0;
    double x[MAX_DIMENSIONS];
    double z[MAX_DIMENSIONS];
    double w[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, x, numero_funcion, dimensions);
    rotatefunc(x, z, numero_funcion, dimensions);
    asyfunc(z, x, w, dimensions, 0.5);
    for (int i = 1; i <= dimensions; i++)
        w[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    rotatefunc(w, y, numero_funcion + 1, dimensions);
    for (int i = 1; i <= dimensions; i++)
    {
        sum1 += y[i] * y[i];
        sum2 += cos(M_PI * 2 * y[i]);
    }
    sum1 = -0.2 * sqrt(sum1 / dimensions);
    sum2 /= dimensions;
    result += M_E - 20.0 * exp(sum1) - exp(sum2) + 20.0;
    return(result);
}

double Funciones::CEC_2013_9_ROTATED_WEIERSTRASS(int numero_funcion)
{ 
    const int k_max = 20;
    double sum;
    double sum2 = 0.0;
    const double a = 0.5;
    const double b = 3.0;

    double z[MAX_DIMENSIONS];
    double w[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double s[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        z[i] *= 0.005;
    rotatefunc(z, w, numero_funcion, dimensions);
    asyfunc(w, z, s, dimensions, 0.5);
    for (int i = 1; i <= dimensions; i++)
        s[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    rotatefunc(s, y, numero_funcion + 1, dimensions);
    for (int i = 1; i <= dimensions; i++)
    {
        sum = 0.0;
        sum2 = 0.0;
        for (int j = 0; j <= k_max; j++)
        {
            sum += pow(a, j) * cos(M_PI * 2 * pow(b, j) * (y[i] + 0.5));
            sum2 += pow(a, j) * cos(M_PI * 2 * pow(b, j) * 0.5);
        }
        result += sum;
    }
    result -= dimensions * sum2;
    return(result);
}

double Funciones::CEC_2013_10_ROTATED_GRIEWANK(int numero_funcion)
{ 
    double s = 0.0;
    double p = 1.0;
    double z[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        y[i] *= 6.0;
    rotatefunc(y, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        z[i] *= pow(100.0, 0.5 * (i - 1) / (dimensions - 1));
    for (int i = 1; i <= dimensions; i++)
    {
        s += z[i] * z[i];
        p *= cos(z[i] / sqrt(1.0 + i));
    }
    result += 1.0 + s / 4000.0 - p;
    return(result);
}

double Funciones::CEC_2013_11_RASTRIGIN(int numero_funcion)
{ 
    double z[MAX_DIMENSIONS];
    double w[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        y[i] *= 0.0512;
    oszfunc(y, w, dimensions);
    asyfunc(w, y, z, dimensions, 0.2);
    for (int i = 1; i <= dimensions; i++)
        z[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    for (int i = 1; i <= dimensions; i++)
        result += (z[i] * z[i] - 10.0 * cos(M_PI * 2 * z[i]) + 10.0);
    return(result);
}

double Funciones::CEC_2013_12_ROTATED_RASTRIGIN(int numero_funcion)
{ 
    double z[MAX_DIMENSIONS];
    double w[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double t[MAX_DIMENSIONS];
    double s[MAX_DIMENSIONS];
    double r[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        y[i] *= 0.0512;
    rotatefunc(y, w, numero_funcion, dimensions);
    oszfunc(w, t, dimensions);
    asyfunc(t, w, s, dimensions, 0.2);
    rotatefunc(s, r, numero_funcion + 1, dimensions);
    for (int i = 1; i <= dimensions; i++)
        r[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    rotatefunc(r, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        result += (z[i] * z[i] - 10.0 * cos(M_PI * 2 * z[i]) + 10.0);
    return(result);
}

double Funciones::CEC_2013_13_NON_CONTINUOUS_ROTATED_RASTRIGIN(int numero_funcion)
{ 
    double x[MAX_DIMENSIONS];
    double z[MAX_DIMENSIONS];
    double w[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double t[MAX_DIMENSIONS];
    double s[MAX_DIMENSIONS];
    double result = 0.0;
    shiftfunc(position, x, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        x[i] *= 0.0512;
    rotatefunc(x, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        if (abs(y[i]) > 0.5)
            y[i] = floor(2.0 * y[i] + 0.5) / 2.0;
    oszfunc(y, t, dimensions);
    asyfunc(t, y, s, dimensions, 0.2);
    rotatefunc(s, w, numero_funcion + 1, dimensions);
    for (int i = 1; i <= dimensions; i++)
        w[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    rotatefunc(w, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        result += (z[i] * z[i] - 10.0 * cos(M_PI * 2 * z[i]) + 10.0);
    return(result);
}

double Funciones::CEC_2013_14_SCHWEFEL(int numero_funcion)
{ 
    double z[MAX_DIMENSIONS + 1] = { 0.0 };
    double y[MAX_DIMENSIONS + 1] = { 0.0 };
    double result = 0.0;
    double tmp;
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        y[i] *= 10.0;
    for (int i = 1; i <= dimensions; i++)
        y[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    for (int i = 1; i <= dimensions; i++)
        z[i] = y[i] + 4.209687462275036e+002;
    for (int i = 1; i <= dimensions; i++)
    {
        if (z[i] > 500)
        {
            result -= (500.0 - (int(z[i]) % 500)) * sin(sqrt(500.0 - (int(z[i]) % 500)));
            tmp = (z[i] - 500.0) / 100.0;
            result += tmp * tmp / dimensions;
        }
        else if (z[i] < -500)
        {
            result -= (-500.0 + (int(abs(z[i])) % 500)) * sin(sqrt(500.0 - (int(abs(z[i])) % 500)));
            tmp = (z[i] + 500.0) / 100.0;
            result += tmp * tmp / dimensions;
        }
        else
            result -= z[i] * sin(sqrt(abs(z[i])));
    }
    result = 4.189828872724338e+002 * dimensions + result;
    return (result);
}

double Funciones::CEC_2013_15_ROTATED_SCHWEFEL(int numero_funcion)
{ 
    double z[MAX_DIMENSIONS + 1] = { 0.0 };
    double y[MAX_DIMENSIONS + 1] = { 0.0 };
    double x[MAX_DIMENSIONS + 1] = { 0.0 };
    double result = 0.0;
    double tmp;
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        y[i] *= 10.0;
    rotatefunc(y, x, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        x[i] *= pow(10.0, 0.5 * (i - 1) / (dimensions - 1));
    for (int i = 1; i <= dimensions; i++)
        z[i] = x[i] + 4.209687462275036e+002;
    for (int i = 1; i <= dimensions; i++)
    {
        if (z[i] > 500)
        {
            result -= (500.0 - (int(z[i]) % 500)) * sin(sqrt(500.0 - (int(z[i]) % 500)));
            tmp = (z[i] - 500.0) / 100.0;
            result += tmp * tmp / dimensions;
        }
        else if (z[i] < -500)
        {
            result -= (-500.0 + (int(abs(z[i])) % 500)) * sin(sqrt(500.0 - (int(abs(z[i])) % 500)));
            tmp = (z[i] + 500.0) / 100.0;
            result += tmp * tmp / dimensions;
        }
        else
            result -= z[i] * sin(sqrt(abs(z[i])));
    }
    result = 4.189828872724338e+002 * dimensions + result;
    return (result);
}

double Funciones::CEC_2013_16_ROTATED_KATSUURA(int numero_funcion)
{ 
    double temp;
    double tmp1;
    double tmp2;
    double tmp3 = pow(dimensions, 1.2);
    double z[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double x[MAX_DIMENSIONS];
    double result = 1.0;
    shiftfunc(position, x, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        x[i] *= 0.05;
    rotatefunc(x, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        z[i] *= pow(100.0, 0.5 * (i - 1) / (dimensions - 1));
    rotatefunc(z, y, numero_funcion + 1, dimensions);
    for (int i = 1; i <= dimensions; i++)
    {
        temp = 0.0;
        for (int j = 1; j <= 32; j++)
        {
            tmp1 = pow(2.0, j);
            tmp2 = tmp1 * y[i];
            temp += abs(tmp2 - floor(tmp2 + 0.5)) / tmp1;
        }
        result *= pow(1.0 + i * temp, 10.0 / tmp3);
    }
    tmp1 = 10.0 / dimensions / dimensions;
    result = result * tmp1 - tmp1;
    return (result);
}

double Funciones::CEC_2013_17_LUNACEK_BI_RASTRIGIN(int numero_funcion)
{ 
    double mu0 = 2.5;
    double d = 1.0;
    double s;
    double mu1;
    double tmp;
    double tmp1;
    double tmp2;
    double tmpx[MAX_DIMENSIONS + 1] = { 0.0 };
    double y[MAX_DIMENSIONS + 1] = { 0.0 };
    double z[MAX_DIMENSIONS + 1] = { 0.0 };
    double result;
    int sign;
    s = 1.0 - 1.0 / (2.0 * pow(dimensions + 20.0, 0.5) - 8.2);
    mu1 = -sqrt((pow(mu0, 2.0) - d) / s);
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        y[i] *= 0.1;
    for (int i = 1; i <= dimensions; i++)
    {
        if (oinew_CEC_2013[numero_funcion][i] == 0)
            sign = 0;
        else if (oinew_CEC_2013[numero_funcion][i] < 0)
            sign = -1;
        else
            sign = 1;
        tmpx[i] = sign * 2 * y[i];
        y[i] = tmpx[i];
        tmpx[i] += mu0;
    }
    for (int i = 1; i <= dimensions; i++)
        y[i] *= pow(100.0, 0.5 * (i - 1) / (dimensions - 1));
    tmp1 = 0.0;
    tmp2 = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        tmp1 += pow(tmpx[i] - mu0, 2.0);
        tmp2 += pow(tmpx[i] - mu1, 2.0);
    }
    tmp2 *= s;
    tmp2 += d * dimensions;
    tmp = 0;
    for (int i = 1; i <= dimensions; i++)
        tmp += cos(M_PI * 2 * y[i]);
    result = min(tmp1, tmp2);
    result += 10.0 * (dimensions - tmp);
    return (result);
}

double Funciones::CEC_2013_18_ROTATED_LUNACEK_BI_RASTRIGIN(int numero_funcion)
{ 
    double mu0 = 2.5;
    double d = 1.0;
    double s;
    double mu1;
    double tmp;
    double tmp1;
    double tmp2;
    double tmpx[MAX_DIMENSIONS + 1] = { 0.0 };
    double y[MAX_DIMENSIONS + 1] = { 0.0 };
    double w[MAX_DIMENSIONS + 1] = { 0.0 };
    double z[MAX_DIMENSIONS + 1] = { 0.0 };
    double result;
    int sign;
    s = 1.0 - 1.0 / (2.0 * pow(dimensions + 20.0, 0.5) - 8.2);
    mu1 = -pow((pow(mu0, 2.0) - d) / s, 0.5);
    shiftfunc(position, y, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        y[i] *= 0.1;
    for (int i = 1; i <= dimensions; i++)
    {
        if (oinew_CEC_2013[numero_funcion][i] == 0)
            sign = 0;
        else if (oinew_CEC_2013[numero_funcion][i] < 0)
            sign = -1;
        else
            sign = 0;
        tmpx[i] = sign * 2 * y[i];
    }
    for (int i = 1; i <= dimensions; i++)
    {
        z[i] = tmpx[i];
        tmpx[i] += mu0;
    }
    rotatefunc(z, w, numero_funcion, dimensions);
    for (int i = 0; i <= dimensions; i++)
        w[i] *= pow(100.0, 0.5 * (i - 1) / (dimensions - 1));
    rotatefunc(w, z, numero_funcion + 1, dimensions);
    tmp1 = 0.0;
    tmp2 = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        tmp1 += pow(tmpx[i] - mu0, 2.0);
        tmp2 += pow(tmpx[i] - mu1, 2.0);
    }
    tmp2 *= s;
    tmp2 += d * dimensions;
    tmp = 0;
    for (int i = 1; i <= dimensions; i++)
        tmp += cos(M_PI * 2 * z[i]);
    result = min(tmp1, tmp2);
    result += 10.0 * (dimensions - tmp);
    return (result);
}

double Funciones::CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK(int numero_funcion)
{ 
    double temp;
    double z[MAX_DIMENSIONS];
    double x[MAX_DIMENSIONS];
    double result;
    shiftfunc(position, x, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        x[i] *= 0.05;
    rotatefunc(x, z, numero_funcion, dimensions);
    for (int i = 1; i <= dimensions; i++)
        z[i] += 1.0;
    //z[i] = x[i] + 1; //Así es como dice la bilioteca pero está mal
    result = 0.0;
    for (int i = 1; i <= dimensions - 1; i++)
    {
        temp = 100.0 * pow(pow(z[i], 2) - z[i + 1], 2) + pow(z[i] - 1.0, 2);
        result += pow(temp, 2) / 4000.0 - cos(temp) + 1.0;
    }
    temp = 100.0 * pow(pow(z[dimensions], 2) - z[1], 2) + pow(z[dimensions] - 1.0, 2);
    result += pow(temp, 2) / 4000.0 - cos(temp) + 1.0;
    return (result);
}

double Funciones::CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6(int numero_funcion)
{ 
    double z[MAX_DIMENSIONS];
    double x[MAX_DIMENSIONS];
    double y[MAX_DIMENSIONS];
    double w[MAX_DIMENSIONS];
    double result = 0.0;
    double temp1;
    double temp2;
    shiftfunc(position, x, numero_funcion, dimensions);
    rotatefunc(x, y, numero_funcion, dimensions);
    asyfunc(y, x, w, dimensions, 0.5);
    rotatefunc(w, z, numero_funcion + 1, dimensions);
    for (int i = 1; i <= dimensions - 1; i++)
    {
        temp1 = pow(sin(sqrt(pow(z[i], 2.0) + pow(z[i + 1], 2.0))), 2.0);
        temp2 = 1.0 + 0.001 * (pow(z[i], 2.0) + pow(z[i + 1], 2.0));
        result += 0.5 + (temp1 - 0.5) / pow(temp2, 2.0);
    }
    temp1 = pow(sin(sqrt(pow(z[dimensions], 2.0) + pow(z[1], 2.0))), 2.0);
    temp2 = 1.0 + 0.001 * (pow(z[dimensions], 2.0) + pow(z[1], 2.0));
    result += 0.5 + (temp1 - 0.5) / pow(temp2, 2.0);
    return (result);
}

double Funciones::CEC_2013_21_COMPOSITION_FUNCTION_1(int numero_funcion)
{ 
    double fit[6] = { 0.0 };
    double sigma[] = { 0, 10, 20, 30, 40, 50 };
    double bias[] = { 0, 0, 100, 200, 300, 400 };
    double lambda[] = { 0, 1, 1e-6, 1e-26, 1e-6, 0.1 };
    double result;
    fit[1] = lambda[1] * CEC_2013_6_ROTATED_ROSENBROCK(1);
    fit[2] = lambda[2] * CEC_2013_5A_ROTATED_DIFFERENT_POWERS(2);
    fit[3] = lambda[3] * CEC_2013_3_ROTATED_BENT_CIGAR(3);
    fit[4] = lambda[4] * CEC_2013_4_ROTATED_DISCUS(4);
    fit[5] = lambda[5] * CEC_2013_1_SPHERE(5);
    result = cf_cal(position, dimensions, sigma, bias, fit, 5);
    return (result);
}

double Funciones::CEC_2013_22_COMPOSITION_FUNCTION_2(int numero_funcion)
{ 
    double fit[4] = { 0.0 };
    double sigma[] = { 0,  20, 20, 20 };
    double bias[] = { 0,  0, 100, 200 };
    double result;
    for (int i = 1; i <= 3; i++)
        fit[i] = CEC_2013_14_SCHWEFEL(i);
    result = cf_cal(position, dimensions, sigma, bias, fit, 3);
    return (result);
}

double Funciones::CEC_2013_23_COMPOSITION_FUNCTION_3(int numero_funcion)
{ 
    double fit[4] = { 0.0 };
    double sigma[] = { 0, 20, 20, 20 };
    double bias[] = { 0, 0, 100, 200 };
    double result;
    for (int i = 1; i <= 3; i++)
        fit[i] = CEC_2013_15_ROTATED_SCHWEFEL(i);
    result = cf_cal(position, dimensions, sigma, bias, fit, 3);
    return (result);
}

double Funciones::CEC_2013_24_COMPOSITION_FUNCTION_4(int numero_funcion)
{ 
    double fit[4] = { 0.0 };
    double sigma[] = { 0, 20, 20, 20 };
    double lambda[] = { 0, 0.25, 1, 2.5 };
    double bias[] = { 0, 0, 100, 200 };
    double result;
    fit[1] = lambda[1] * CEC_2013_15_ROTATED_SCHWEFEL(1);
    fit[2] = lambda[2] * CEC_2013_12_ROTATED_RASTRIGIN(2);
    fit[3] = lambda[3] * CEC_2013_9_ROTATED_WEIERSTRASS(3);
    result = cf_cal(position, dimensions, sigma, bias, fit, 3);
    return (result);
}

double Funciones::CEC_2013_25_COMPOSITION_FUNCTION_5(int numero_funcion)
{ 
    double fit[4] = { 0.0 };
    double sigma[] = { 0, 10, 30, 50 };
    double lambda[] = { 0, 0.25, 1, 2.5 };
    double bias[] = { 0, 0, 100, 200 };
    double result;
    fit[1] = lambda[1] * CEC_2013_15_ROTATED_SCHWEFEL(1);
    fit[2] = lambda[2] * CEC_2013_12_ROTATED_RASTRIGIN(2);
    fit[3] = lambda[3] * CEC_2013_9_ROTATED_WEIERSTRASS(3);
    result = cf_cal(position, dimensions, sigma, bias, fit, 3);
    return (result);
}

double Funciones::CEC_2013_26_COMPOSITION_FUNCTION_6(int numero_funcion)
{ 
    double fit[6] = { 0.0 };
    double sigma[] = { 0, 10, 10, 10, 10, 10 };
    double lambda[] = { 0, 0.25, 1, 1e-7, 2.5, 10.0 };
    double bias[] = { 0, 0, 100, 200, 300, 400 };
    double result;
    fit[1] = lambda[1] * CEC_2013_15_ROTATED_SCHWEFEL(1);
    fit[2] = lambda[2] * CEC_2013_12_ROTATED_RASTRIGIN(2);
    fit[3] = lambda[3] * CEC_2013_2_ROTATED_HIGH_CONDITIONED_ELLIPTIC(3);
    fit[4] = lambda[4] * CEC_2013_9_ROTATED_WEIERSTRASS(4);
    fit[5] = lambda[5] * CEC_2013_10_ROTATED_GRIEWANK(5);
    result = cf_cal(position, dimensions, sigma, bias, fit, 5);
    return (result);
}

double Funciones::CEC_2013_27_COMPOSITION_FUNCTION_7(int numero_funcion)
{ 
    double fit[6] = { 0.0 };
    double sigma[] = { 0, 10, 10, 10, 20, 20 };
    double lambda[] = { 0, 100, 10, 2.5, 25, 0.1 };
    double bias[] = { 0, 0, 100, 200, 300, 400 };
    double result;
    fit[1] = lambda[1] * CEC_2013_10_ROTATED_GRIEWANK(1);
    fit[2] = lambda[2] * CEC_2013_12_ROTATED_RASTRIGIN(2);
    fit[3] = lambda[3] * CEC_2013_15_ROTATED_SCHWEFEL(3);
    fit[4] = lambda[4] * CEC_2013_9_ROTATED_WEIERSTRASS(4);
    fit[5] = lambda[5] * CEC_2013_1_SPHERE(5);
    result = cf_cal(position, dimensions, sigma, bias, fit, 5);
    return (result);
}

double Funciones::CEC_2013_28_COMPOSITION_FUNCTION_8(int numero_funcion)
{ 
    double fit[6] = { 0.0 };
    double sigma[] = { 0, 10, 20, 30, 40, 50 };
    double lambda[] = { 0, 2.5, 2.5e-3, 2.5, 5e-4, 0.1 };
    double bias[] = { 0, 0, 100, 200, 300, 400 };
    double result;
    fit[1] = lambda[1] * CEC_2013_19_ROTATED_EXPANDED_GRIEWANK_PLUS_ROSENBROCK(1);
    fit[2] = lambda[2] * CEC_2013_7_ROTATED_SCHAFFER_F7(2);
    fit[3] = lambda[3] * CEC_2013_15_ROTATED_SCHWEFEL(3);
    fit[4] = lambda[4] * CEC_2013_20_ROTATED_EXPANDED_SCAFFER_6(4);
    fit[5] = lambda[5] * CEC_2013_1_SPHERE(5);
    result = cf_cal(position, dimensions, sigma, bias, fit, 5);
    return (result);
}

double Funciones::STEP_1()
{
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += floor(abs(position[d]));
    return (result);
}

double Funciones::STEP_2()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += pow(floor(position[d] + 0.5), 2.0);
    return (result);
}

double Funciones::STEP_3()
{ 
    double result = 0.0;
    for (int d = 1; d <= dimensions; d++)
        result += floor(pow(position[d], 2.0));
    return (result);
}

double Funciones::STYBLINSKI_TANG()
{ 
    double sum = 0.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum += pow(position[d], 4)
            - 16.0 * pow(position[d], 2)
            + 5.0 * position[d];
    }
    return sum / 2.0;
}

double Funciones::SUM_OF_DIFFERENT_POWERS()
{ 
    double sum = 0.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum += pow(abs(position[d]), d + 1);
    }
    return sum;
}

double Funciones::SUM_SQUARES()
{ 
    double sum = 0.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum += d * pow(position[d], 2);
    }
    return sum;
}

double Funciones::THREE_HUMP_CAMEL()
{
    double sum1 = 2.0 * pow(position[1], 2.0) - 1.05 * pow(position[1], 4.0);
    double sum2 = pow(position[1], 6.0) / 6.0 + (position[1] * position[2]) + pow(position[2], 2.0);
    return (sum1 + sum2);
}

double Funciones::TRID()
{ 
    double prod = 0.0;
    double suma = 0.0;
    for (int i = 1; i <= dimensions; i++)
        suma += pow(position[i] - 1.0, 2.0);
    for (int i = 2; i <= dimensions; i++)
        prod += position[i] * position[i - 1];

    return (suma - prod);
}

double Funciones::WEIERSTRASS()
{ 
    double sum1;
    double sum2;
    double sum3 = 0.0;
    const double a = 0.5;
    const int b = 3;
    const int Kmax = 20;

    for (int i = 1; i <= dimensions; i++)
    {
        sum1 = 0.0;
        for (int k = 0; k <= Kmax; k++)
            sum1 += (pow(a, k) * cos(M_PI * 2 * pow(b, k) * (position[i] + 0.5)));
        sum2 = 0.0;
        for (int k = 0; k <= Kmax; k++)
            sum2 += (pow(a, k) * cos(M_PI * pow(b, k)));
        sum3 += sum1 - dimensions * sum2;
    }

    return (sum3);
}

double Funciones::ROTATED_WEIERSTRASS()
{ 
    double sum1;
    double sum2;
    double sum3 = 0.0;
    const double a = 0.5;
    const int b = 3;
    const int Kmax = 20;
    double position_tmp[MAX_DIMENSIONS];
    for (int d = 1; d <= dimensions; d++)
        position[d] = 0.0;
    multiplica_vector_por_matriz_CEC_2005(1, dimensions, position, position_tmp);
    for (int i = 1; i <= dimensions; i++)
    {
        sum1 = 0.0;
        for (int k = 0; k <= Kmax; k++)
            sum1 += (pow(a, k) * cos(M_PI * 2 * pow(b, k) * (position_tmp[i] + 0.5)));
        sum2 = 0.0;
        for (int k = 0; k <= Kmax; k++)
            sum2 += (pow(a, k) * cos(M_PI * pow(b, k)));
        sum3 += sum1 - dimensions * sum2;
    }

    return (sum3);
}

double Funciones::XIN_SHE_YANG_1()
{ 
    double sum1 = 0.0;
    double sum2 = 0.0;
    double prod1 = 1.0;
    for (int d = 1; d <= dimensions; d++)
        sum1 += pow(position[d] / 15.0, 10.0);
    for (int d = 1; d <= dimensions; d++)
        sum2 += pow(position[d], 2.0);
    for (int d = 1; d <= dimensions; d++)
        prod1 *= pow(cos(position[d]), 2.0);
    return ((exp(-sum1) - 2.0 * exp(-sum2)) * prod1);
}

double Funciones::XIN_SHE_YANG_2()
{ 
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= dimensions; d++)
        sum1 += abs(position[d]);
    for (int d = 1; d <= dimensions; d++)
        sum2 += pow(position[d], 2.0);
    return (sum1 * exp(-sum2));
}

double Funciones::XIN_SHE_YANG_3()
{ 
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= dimensions; d++)
        sum1 += abs(position[d]);
    for (int d = 1; d <= dimensions; d++)
        sum2 += sin(pow(position[d], 2.0));
    return (sum1 * exp(-sum2));
}

double Funciones::XIN_SHE_YANG_4()
{ 
    double sum1;
    double sum2;
    double sum3 = 0.0;
    sum1 = pow(position[1] - M_PI, 2.0) + pow(position[2] - M_PI, 2.0);
    sum1 = -5.0 * exp(-sum1);
    for (int j = 1; j <= 10; j++)
    {
        sum2 = 0.0;
        for (int k = 1; k <= 10; k++)
            sum2 += pow(position[1] - j, 2.0) + pow(position[2] - k, 2.0);
        sum3 += rand() * exp(-sum2);
    }
    return (sum1 - sum3);
} 

double Funciones::XIN_SHE_YANG_5()
{
    double sum2 = 0.0;
    for (int d = 1; d <= dimensions; d++)
        sum2 += rand() * pow(abs(position[d]), d);
    return (sum2);
}

double Funciones::XIN_SHE_YANG_6()
{ 
    double sum1 = 0.0;
    double sum2 = 0.0;
    double sum3 = 0.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum1 += pow(sin(position[d]), 2.0);
        sum2 += pow(sin(sqrt(abs(position[d]))), 2.0);
        sum3 += pow(position[d], 2.0);
    }
    return ((sum1 - exp(-sum3)) * exp(-sum2));
}

double Funciones::XIN_SHE_YANG_7()
{ 
    double sum1 = 0.0;
    for (int d = 1; d <= dimensions; d++)
        sum1 += rand() * abs(position[d] - 1.0 / d);
    return (sum1);
}

double Funciones::XIN_SHE_YANG_8()
{ 
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= dimensions; d++)
    {
        sum1 += rand() * pow(position[d], 2.0);
        sum2 += rand() * pow(sin(M_PI / 2 * dimensions * position[d]), 2.0);
    }
    return (abs(1.0 - exp(-sum1)) + sum2);
}

double Funciones::YAOLIU09()
{ 
    double suma = 0.0;
    for (int i = 1; i <= dimensions; i++)
        suma += pow(position[i], 2.0) - 10.0 * cos(M_PI * 2 * position[i]) + 10.0;
    return (suma);
}

double Funciones::YAOLIU04()
{ 
    double mayor = -10000.0;
    for (int i = 1; i <= dimensions; i++)
        if (mayor < abs(position[i]))
            mayor = abs(position[i]);
    return (mayor);
}

double Funciones::ZIRILLI()
{
    double result = 0.25 * pow(position[1], 4.0) - 0.5 * pow(position[1], 2.0)
        + 0.1 * position[1] + 0.5 * pow(position[2], 2.0);
    return (result);
}

double Funciones::ZETTL()
{ 
    double result1 = 0.25 * position[1];
    double result2 = pow(pow(position[1], 2.0) - 2.0 * position[1] + pow(position[2], 2.0), 2.0);
    return (result1 + result2);
}

double Funciones::ZEROSUM()
{ 
    double suma = 0.0;
    for (int i = 1; i <= dimensions; i++)
        suma += position[i];
    if (suma == 0)
        return (0.0);
    return (1.0 + sqrt(10000.0 * abs(suma)));
}

double Funciones::ZACHAROV()
{ 
    double suma_cuadrados = 0.0;
    double suma_por_i = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        suma_cuadrados += pow(position[i], 2.0);
        suma_por_i += position[i] * i;
    }
    return suma_cuadrados + pow(0.5 * suma_por_i, 2.0) + pow(0.5 * suma_por_i, 4.0);
}

double Funciones::CEC_2017_1_SR_BENT_CIGAR()
{
    double sr_x[MAX_DIMENSIONS+1];
    double result;
    sr_func_CEC_2017(position, sr_x, dimensions,1,1,1,1);
    result = sr_x[1] * sr_x[1];
    for (int i = 2; i <= dimensions; i++)
    {
        result += pow(10.0, 6.0) * sr_x[i] * sr_x[i];
    }
    return result+100;
}

double Funciones::CEC_2017_2_SR_ZAKHAROV()
{
    double sr_x[MAX_DIMENSIONS + 1];
    double suma_cuadrados = 0.0;
    double suma_por_i = 0.0;
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 3);
    for (int i = 1; i <= dimensions; i++)
    {
        suma_cuadrados += pow(sr_x[i], 2);
        suma_por_i += 0.5* sr_x[i] * i;
    }

    return suma_cuadrados + pow(suma_por_i,2.0) + pow (suma_por_i,4.0) + 300;
}

double Funciones::CEC_2017_3_SR_ROSENBROCK()
{
    double sr_x[MAX_DIMENSIONS + 1];
    double tmp1, tmp2;
    double result = 0.0;
    sr_func_CEC_2017(position, sr_x, dimensions, 2.048 / 100, 1, 1, 4);
    sr_x[1] += 1;
    for (int i = 1; i <= dimensions; i++)
        sr_x[i] += 1.0;
    for (int i = 1; i <= dimensions - 1; i++)
    {
        tmp1 = 100.0 * pow(sr_x[i] * sr_x[i] - sr_x[i + 1], 2.0);
        tmp2 = pow(sr_x[i] - 1.0, 2.0);
        result += tmp1 + tmp2;
    }
    return(result+400);
}

double Funciones::CEC_2017_4_SR_RASTRIGIN()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x, dimensions, 5.12 / 100, 1, 1,5);
    for (int i = 1; i <= dimensions; i++)
        result += (sr_x[i] * sr_x[i] - 10 * cos(2.0 * PI * sr_x[i]) + 10);
    return result+500;
}

double Funciones::CEC_2017_5_SR_EXPANDED_SCAFFER()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double temp1, temp2;
    sr_func_CEC_2017(position,sr_x,dimensions,1,1,1,6);
    for (int i = 1; i <= dimensions-1; i++)
    {
        temp1 = sin(sqrt((sr_x[i]*sr_x[i])+(sr_x[i+1]*sr_x[i+1])));
        temp1 *= temp1;
        temp2 = 1 + 0.001 * ((sr_x[i] * sr_x[i]) + (sr_x[i + 1] * sr_x[i + 1]));
        result += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    }
    temp1 = sin(sqrt(sr_x[dimensions] * sr_x[dimensions] + sr_x[1] * sr_x[1]));
    temp1 = temp1 * temp1;
    temp2 = 1.0 + 0.001 * (sr_x[dimensions] * sr_x[dimensions] + sr_x[1] * sr_x[1]);
    return result+600;
}

double Funciones::CEC_2017_6_SR_LUNACEK_BI_RASTRIGIN()
{
    double result = 0.0;
    double y[MAX_DIMENSIONS + 1];
    double z[MAX_DIMENSIONS + 1];
    double mu0 = 2.5;
    double d = 1.0;
    double s;
    double mu1;
    double tmp, tmp1, tmp2;
    double tmpx[MAX_DIMENSIONS + 1] = { 0.0 };
    int sign;
    shiftfunc_CEC_2017(position,y,dimensions,7);
    s = 1.0 - 1.0 / (2.0 * pow(dimensions+20,0.5)-8.2);
    mu1 = -pow((mu0 * mu0 - d) / s, 0.5);
    for (int i = 1; i <= dimensions; i++) //shrink to the orginal search range
    {
        y[i] *= 10.0 / 100.0;
    }
    for (int i = 1; i <= dimensions; i++)
    {
        tmpx[i] = 2 * y[i];
        if (shift_matrix_M_CEC_2017[7][i] < 0.0)
            tmpx[i] *= -1.;
    }
    for (int i = 1; i <= dimensions; i++)
    {
        z[i] = tmpx[i];
        tmpx[i] += mu0;
    }
    tmp1 = 0.0; tmp2 = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        tmp = tmpx[i] - mu0;
        tmp1 += tmp * tmp;
        tmp = tmpx[i] - mu1;
        tmp2 += tmp * tmp;
    }
    tmp2 *= s;
    tmp2 += d * dimensions;
    tmp = 0.0;

    rotatefunc(z,y,7,dimensions);
    for (int i = 1; i < dimensions; i++)
     {
            tmp += cos(2.0 * PI * y[i]);
     }
     if (tmp1 < tmp2)
        result = tmp1;
     else
        result = tmp2;
     result += 10.0 * (dimensions - tmp);
    return result+700;
}

double Funciones::CEC_2017_7_SR_NON_CONTINUOUS_RASTRIGIN()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double y[MAX_DIMENSIONS + 1];

    for (int i = 1; i <= dimensions; i++)
    {
        if (fabs(y[i] - shift_matrix_M_CEC_2017[8][i]) > 0.5)
            y[i] = shift_matrix_M_CEC_2017[8][i] + floor(2 * (y[i] - shift_matrix_M_CEC_2017[8][i]) + 0.5) / 2;
    }

    sr_func_CEC_2017(position, sr_x, dimensions, 5.12 / 100.0, 1, 1,8);

    for (int i = 1; i <= dimensions; i++)
    {
        result += (sr_x[i] * sr_x[i] - 10.0 * cos(2.0 * PI * sr_x[i]) + 10.0);
    }
    return result+800;
}

double Funciones::CEC_2017_8_SR_LEVY()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];

    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 9);

    double w[MAX_DIMENSIONS+1];
    double sum1 = 0.0;

    for (int i = 1; i <= dimensions; i++)
    {
        w[i] = 1.0 + (sr_x[i] - 1.0) / 4.0;
    }

    double term1 = pow((sin(PI * w[1])), 2);
    double term3 = pow((w[dimensions] - 1), 2) * (1 + pow((sin(2 * PI * w[dimensions])), 2));

    double sum = 0.0;

    for (int i = 1; i <=  dimensions-1; i++)
    {
        double wi = w[i];
        double newv = pow((wi - 1), 2) * (1 + 10 * pow((sin(PI * wi + 1)), 2));
        sum = sum + newv;
    }
    result = term1 + sum + term3;

    return result+900;
}

double Funciones::CEC_2017_9_SR_SCHWEFEL()
{
    double tmp;
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x, dimensions, 1000.0 / 100.0, 1, 1, 10);

    for (int i = 1; i <= dimensions; i++)
    {
        sr_x[i] += 4.209687462275036e+002;
        if (sr_x[i] > 500)
        {
            result -= (500.0 - fmod(sr_x[i], 500)) * sin(pow(500.0 - fmod(sr_x[i], 500), 0.5));
            tmp = (sr_x[i] - 500.0) / 100;
            result += tmp * tmp / dimensions;
        }
        else if (sr_x[i] < -500)
        {
            result -= (-500.0 + fmod(fabs(sr_x[i]), 500)) * sin(pow(500.0 - fmod(fabs(sr_x[i]), 500), 0.5));
            tmp = (sr_x[i] + 500.0) / 100;
            result += tmp * tmp / dimensions;
        }
        else
            result -= sr_x[i] * sin(pow(fabs(sr_x[i]), 0.5));
    }
    result += 4.189828872724338e+002 * dimensions;

    return result+1000;
}

double Funciones::CEC_2017_10_HYBRID_FUNCTION_1()
{
    double result=0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp=0, cf_num = 3;
    int G[3], G_nx[3];
    double Gp[3] = { 0.2,0.4,0.4 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num-1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 11);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[11][i]];
    }
    // zakharov
    double suma_cuadrados = 0.0;
    double suma_por_i = 0.0;
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 1, 0, 0, 11);
    for (int i = 1; i <= G_nx[0]; i++)
    {
        suma_cuadrados += pow(sr_x1[i], 2);
        suma_por_i += sr_x1[i] * i;
    }
    result += (suma_cuadrados + pow(0.5 * suma_por_i, 2.0) + pow(0.5 * suma_por_i, 4.0)) + 300;
    // rosenbrock
    double sr_x2[MAX_DIMENSIONS + 1];
    double tmp1, tmp2;
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 2.048 / 100 , 0, 0, 11);
    sr_x2[1] += 1;
    for (int i = 1; i <= G_nx[1]; i++)
        sr_x2[i] += 1.0;
    for (int i = 1; i <= G_nx[1] - 1; i++)
    {
        tmp1 = 100.0 * pow(sr_x2[i] * sr_x2[i] - sr_x2[i + 1], 2.0);
        tmp2 = pow(sr_x2[i] - 1.0, 2.0);
        result += tmp1 + tmp2;
    }
    // rastrigin
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 5.12 / 100, 0, 0, 11);
    for (int i = 1; i <= G_nx[2]; i++)
        result += (sr_x3[i] * sr_x3[i] - 10 * cos(2.0 * PI * sr_x3[i]) + 10);

    return result+1100;
}

double Funciones::CEC_2017_11_HYBRID_FUNCTION_2()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp=0, cf_num = 3;
    int G[3], G_nx[3];
    double Gp[3] = { 0.3,0.3,0.4 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 12);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[12][i]];
    }
    // Ellips
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 1 , 0, 0, 12);
    for (int i = 1; i <= G_nx[0]; i++)
    {
        result += pow(10.0, 6.0 * (i - 1) / (G_nx[0] - 1)) * (sr_x1[i] * sr_x1[i]);
    }
    // Schwefel
    double sr_x2[MAX_DIMENSIONS + 1];
    double tmpS;
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 1000.0 / 100.0,0,0,12);
    for (int i = 1; i <= G_nx[1]; i++)
    {
        sr_x2[i] += 4.209687462275036e+002;
        if (sr_x2[i] > 500)
        {
            result -= (500.0 - fmod(sr_x2[i], 500)) * sin(pow(500.0 - fmod(sr_x2[i], 500), 0.5));
            tmpS = (sr_x2[i] - 500.0) / 100;
            result += tmpS * tmpS / G_nx[1];
        }
        else if (sr_x2[i] < -500)
        {
            result -= (-500.0 + fmod(fabs(sr_x2[i]), 500)) * sin(pow(500.0 - fmod(fabs(sr_x2[i]), 500), 0.5));
            tmpS = (sr_x2[i] + 500.0) / 100;
            result += tmpS * tmpS / G_nx[1];
        }
        else
            result -= sr_x2[i] * sin(pow(fabs(sr_x2[i]), 0.5));
    }
    result += 4.189828872724338e+002 * G_nx[1];
    //bent_cigar
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 1, 0, 0, 12);
    result += sr_x3[1] * sr_x3[1];
    for (int i = 2; i <= G_nx[2]; i++)
    {
        result += pow(10.0, 6.0) * sr_x3[i] * sr_x3[i];
    }

    return result + 1200;
}

double Funciones::CEC_2017_12_HYBRID_FUNCTION_3()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 3;
    int G[3], G_nx[3];
    double Gp[3] = { 0.3,0.3,0.4 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 13);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[13][i]];
    }
    // bent_cigar
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 1, 0, 0, 13);
    result += sr_x1[0] * sr_x1[0];
    for (int i = 2; i <= G_nx[0]; i++)
    {
        result += pow(10.0, 6.0) * sr_x1[i] * sr_x1[i];
    }
    // ROSENBROCK
    double sr_x2[MAX_DIMENSIONS + 1];
    double tmp1, tmp2;
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 2.048 / 100, 0, 0, 13);
    sr_x2[1] += 1;
    for (int i = 1; i <= G_nx[1]; i++)
        sr_x2[i] += 1.0;
    for (int i = 1; i <= G_nx[1] - 1; i++)
    {
        tmp1 = 100.0 * pow(sr_x2[i] * sr_x2[i] - sr_x2[i + 1], 2.0);
        tmp2 = pow(sr_x2[i] - 1.0, 2.0);
        result += tmp1 + tmp2;
    }
    //bi_rastrigin
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 1, 0, 0, 13);
    double mu0 = 2.5, d = 1.0, s, mu1, tmpBR, tmpBR1, tmpBR2;
    double tmpxBR[MAX_DIMENSIONS + 1] = { 0.0 };
    double yBR[MAX_DIMENSIONS + 1] = { 0.0 };
    double wBR[MAX_DIMENSIONS + 1] = { 0.0 };
    double zBR[MAX_DIMENSIONS + 1] = { 0.0 };
    s = 1.0 - 1.0 / (2.0 * pow(G_nx[2] + 20.0, 0.5) - 8.2);
    mu1 = -pow((mu0 * mu0 - d) / s, 0.5);
    for (int i = 1; i <= G_nx[2]; i++)
    {
        yBR[i] = sr_x3[i];
    }
    for (int i = 1; i < G_nx[2]; i++)
    {
        yBR[i] *= 10.0 / 100.0;
    }

    for (int i = 1; i <= G_nx[2]; i++)
    {
        tmpxBR[i] = 2 * yBR[i];
        tmpxBR[i] *= -1.;
    }
    for (int i = 1; i <= G_nx[2]; i++)
    {
        zBR[i] = tmpxBR[i];
        tmpxBR[i] += mu0;
    }
    tmpBR1 = 0.0; tmpBR2 = 0.0;
    for (int i = 1; i <= G_nx[2]; i++)
    {
        tmpBR = tmpxBR[i] - mu0;
        tmpBR1 += tmpBR * tmpBR;
        tmpBR = tmpxBR[i] - mu1;
        tmpBR2 += tmpBR * tmpBR;
    }
    tmpBR2 *= s;
    tmpBR2 += d * G_nx[2];
    tmpBR = 0.0;

    for (int i = 1; i <= G_nx[2]; i++)
        tmpBR += cos(2.0 * PI * zBR[i]);

    if (tmpBR1 < tmpBR2)
        result += tmpBR1;
    else
        result += tmpBR2;
    result += 10.0 * (G_nx[2] - tmpBR);

    return result + 1300;
}

double Funciones::CEC_2017_13_HYBRID_FUNCTION_4()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 4;
    int G[4], G_nx[4];
    double Gp[4] = { 0.2,0.2,0.2,0.4 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 14);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[14][i]];
    }
    // Ellipsodial
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 1, 0, 0, 14);
    for (int i = 1; i <= G_nx[0]; i++)
    {
        result += pow(10.0, 6.0 * (i - 1) / (G_nx[0] - 1)) * (sr_x1[i] * sr_x1[i]);
    }
    // ACKLEY
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 1, 0, 0, 14);
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= G_nx[1]; d++)
    {
        sum1 += pow(sr_x2[d], 2.0);
        sum2 += cos(M_PI * 2 * sr_x2[d]);
    }
    result+= (-20.0 * exp(-0.2 * sqrt(sum1 / G_nx[1])) - exp(sum2 / G_nx[1]) + 20.0 + M_E);
    //schaffer_F7
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 1, 0, 0, 14);
    double tmpSC;
    double resultSC= 0.0;
    for (int i = 1; i <= G_nx[2] - 1; i++)
    {
        sr_x3[i] = pow(y_r[i] * y_r[i] + y_r[i + 1] * y_r[i + 1], 0.5);
        tmpSC = sin(50.0 * pow(sr_x3[i], 0.2));
        resultSC += pow(sr_x3[i], 0.5) + pow(sr_x3[i], 0.5) * tmpSC * tmpSC;
    }
    result += resultSC * resultSC / (G_nx[2] - 1) / (G_nx[2] - 1);
    // Rastrigin
    double sr_x4[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[3]], sr_x4, G_nx[3], 5.12 / 100, 0, 0, 14);
    for (int i = 1; i <= G_nx[3]; i++)
        result += (sr_x4[i] * sr_x4[i] - 10 * cos(2.0 * PI * sr_x4[i]) + 10);

    return result + 1400;
}

double Funciones::CEC_2017_14_HYBRID_FUNCTION_5()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 4;
    int G[4], G_nx[4];
    double Gp[4] = { 0.2,0.2,0.3,0.3 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 15);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[15][i]];
    }
    // bent_cigar
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 1, 0, 0, 15);
    result += sr_x1[0] * sr_x1[0];
    for (int i = 2; i <= G_nx[0]; i++)
    {
        result += pow(10.0, 6.0) * sr_x1[i] * sr_x1[i];
    }
    // hgbat
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 5.0 / 100.0, 0, 0, 15);
    double alpha, r2, sum_z;
    alpha = 1.0 / 4.0;
    r2 = 0.0;
    sum_z = 0.0;
    for (int i = 1; i < G_nx[1]; i++)
    {
        sr_x2[i] = sr_x2[i] - 1.0;
        r2 += sr_x2[i] * sr_x2[i];
        sum_z += sr_x2[i];
    }
    result += pow(fabs(pow(r2, 2.0) - pow(sum_z, 2.0)), 2 * alpha) + (0.5 * r2 + sum_z) / G_nx[1] + 0.5;
    // rastrigin
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 5.12 / 100, 0, 0, 15);
    for (int i = 1; i <= G_nx[2]; i++)
        result += (sr_x3[i] * sr_x3[i] - 10 * cos(2.0 * PI * sr_x3[i]) + 10);
    // rosenbrock
    double sr_x4[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[3]], sr_x4, G_nx[3], 2.048 / 100, 0, 0, 15);
    double tmp1, tmp2;
    sr_x4[1] += 1;
    for (int i = 1; i <= G_nx[3]; i++)
        sr_x4[i] += 1.0;
    for (int i = 1; i <= G_nx[3] - 1; i++)
    {
        tmp1 = 100.0 * pow(sr_x4[i] * sr_x4[i] - sr_x4[i + 1], 2.0);
        tmp2 = pow(sr_x4[i] - 1.0, 2.0);
        result += tmp1 + tmp2;
    }
    return result + 1500;
}

double Funciones::CEC_2017_15_HYBRID_FUNCTION_6()
{
    double result;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 4;
    int G[4], G_nx[4];
    double Gp[4] = { 0.2,0.2,0.3,0.3 };

    result = 0.0;

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 16);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[16][i]];
    }
    // escaffer6
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 1, 0, 0, 16);
    double temp1, temp2;

    for (int i = 1; i <= G_nx[0] - 1; i++)
    {
        temp1 = sin(sqrt(sr_x1[i] * sr_x1[i] + sr_x1[i + 1] * sr_x1[i + 1]));
        temp1 = temp1 * temp1;
        temp2 = 1.0 + 0.001 * (sr_x1[i] * sr_x1[i] + sr_x1[i + 1] * sr_x1[i + 1]);
        result += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    }
    temp1 = sin(sqrt(sr_x1[G_nx[1]] * sr_x1[G_nx[1]] + sr_x1[1] * sr_x1[1]));
    temp1 = temp1 * temp1;
    temp2 = 1.0 + 0.001 * (sr_x1[G_nx[1]] * sr_x1[G_nx[1]] + sr_x1[1] * sr_x1[1]);
    result += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    // hgbat
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 5.0 / 100.0, 0, 0, 16);
    double alpha, r2, sum_z;
    alpha = 1.0 / 4.0;
    r2 = 0.0;
    sum_z = 0.0;
    for (int i = 1; i < G_nx[1]; i++)
    {
        sr_x2[i] = sr_x2[i] - 1.0;
        r2 += sr_x2[i] * sr_x2[i];
        sum_z += sr_x2[i];
    }
    result += pow(fabs(pow(r2, 2.0) - pow(sum_z, 2.0)), 2 * alpha) + (0.5 * r2 + sum_z) / G_nx[1] + 0.5;
    // rosenbrock
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 2.048 / 100, 0, 0, 16);
    double tmp1=0.0, tmp2=0.0;
    sr_x3[1] += 1;
    for (int i = 1; i <= G_nx[2]; i++)
        sr_x3[i] += 1.0;
    for (int i = 1; i <= G_nx[2] - 1; i++)
    {
        tmp1 = 100.0 * pow(sr_x3[i] * sr_x3[i] - sr_x3[i + 1], 2.0);
        tmp2 = pow(sr_x3[i] - 1.0, 2.0);
        result += tmp1 + tmp2;
    }
    //schwefel
    double sr_x4[MAX_DIMENSIONS + 1];
    double tmpS;
    sr_func_CEC_2017(&zt[G[3]], sr_x4, G_nx[3], 1000.0 / 100.0, 0, 0, 16);
    for (int i = 1; i <= G_nx[3]; i++)
    {
        sr_x4[i] += 4.209687462275036e+002;
        if (sr_x4[i] > 500)
        {
            result -= (500.0 - fmod(sr_x4[i], 500)) * sin(pow(500.0 - fmod(sr_x4[i], 500), 0.5));
            tmpS = (sr_x4[i] - 500.0) / 100;
            result += tmpS * tmpS / G_nx[3];
        }
        else if (sr_x4[i] < -500)
        {
            result -= (-500.0 + fmod(fabs(sr_x4[i]), 500)) * sin(pow(500.0 - fmod(fabs(sr_x4[i]), 500), 0.5));
            tmpS = (sr_x4[i] + 500.0) / 100;
            result += tmpS * tmpS / G_nx[3];
        }
        else
            result -= sr_x4[i] * sin(pow(fabs(sr_x4[i]), 0.5));
    }
    result += 4.189828872724338e+002 * G_nx[3];
    return result + 1600;
}

double Funciones::CEC_2017_16_HYBRID_FUNCTION_6()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 5;
    int G[5], G_nx[5];
    double Gp[5] = { 0.1,0.2,0.2,0.2,0.3 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 17);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[17][i]];
    }
    // katsuura
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 5.0 / 100.0, 0, 0, 17);
    double temp, tmp1, tmp2, tmp3;
    result = 1.0;
    tmp3 = pow(1.0 * G_nx[0], 1.2);
    for (int i = 1; i < G_nx[0]; i++)
    {
        temp = 0.0;
        for (int j = 1; j <= 32; j++)
        {
            tmp1 = pow(2.0, j);
            tmp2 = tmp1 * sr_x1[i];
            temp += fabs(tmp2 - floor(tmp2 + 0.5)) / tmp1;
        }
        result *= pow(1.0 + (i + 1) * temp, 10.0 / tmp3);
    }
    tmp1 = 10.0 / G_nx[0] / G_nx[0];
    result = result * tmp1 - tmp1;
    // ackley
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 5.0 / 100.0, 0, 0, 17);
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= G_nx[1]; d++)
    {
        sum1 += pow(sr_x2[d], 2.0);
        sum2 += cos(M_PI * 2 * sr_x2[d]);
    }
    result += (-20.0 * exp(-0.2 * sqrt(sum1 / G_nx[1])) - exp(sum2 / G_nx[1]) + 20.0 + M_E);
    // grie_rosen
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 5.0 / 100.0, 0, 0, 17);
    temp = 0.0, tmp1 = 0.0, tmp2 = 0.0;
    sr_x3[1] += 1.0;//shift to orgin
    for (int i = 1; i < G_nx[2]-1; i++)
    {
        sr_x3[i + 1] += 1.0;//shift to orgin
        tmp1 = sr_x3[i] * sr_x3[i] - sr_x3[i + 1];
        tmp2 = sr_x3[i] - 1.0;
        temp = 100.0 * tmp1 * tmp1 + tmp2 * tmp2;
        result += (temp * temp) / 4000.0 - cos(temp) + 1.0;
    }
    tmp1 = sr_x3[G_nx[2]] * sr_x3[G_nx[2]] - sr_x3[1];
    tmp2 = sr_x3[G_nx[2]] - 1.0;
    temp = 100.0 * tmp1 * tmp1 + tmp2 * tmp2;
    result += (temp * temp) / 4000.0 - cos(temp) + 1.0;
    //schwefel
    double sr_x4[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[3]], sr_x4, G_nx[3], 1000.0 / 100.0, 0, 0, 17);
    double tmpS;
    for (int i = 1; i <= G_nx[3]; i++)
    {
        sr_x4[i] += 4.209687462275036e+002;
        if (sr_x4[i] > 500)
        {
            result -= (500.0 - fmod(sr_x4[i], 500)) * sin(pow(500.0 - fmod(sr_x4[i], 500), 0.5));
            tmpS = (sr_x4[i] - 500.0) / 100;
            result += tmpS * tmpS / G_nx[3];
        }
        else if (sr_x4[i] < -500)
        {
            result -= (-500.0 + fmod(fabs(sr_x4[i]), 500)) * sin(pow(500.0 - fmod(fabs(sr_x4[i]), 500), 0.5));
            tmpS = (sr_x4[i] + 500.0) / 100;
            result += tmpS * tmpS / G_nx[3];
        }
        else
            result -= sr_x4[i] * sin(pow(fabs(sr_x4[i]), 0.5));
    }
    result += 4.189828872724338e+002 * G_nx[3];
    //rastrigin
    double sr_x5[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[4]], sr_x5, G_nx[4], 5.12 / 100, 0, 0, 5);
    for (int i = 1; i <= G_nx[4]; i++)
        result += (sr_x5[i] * sr_x5[i] - 10 * cos(2.0 * PI * sr_x5[i]) + 10);
    return result + 1700;
}

double Funciones::CEC_2017_17_HYBRID_FUNCTION_6()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 5;
    int G[5], G_nx[5];
    double Gp[5] = { 0.2,0.2,0.2,0.2,0.2 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 18);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[18][i]];
    }
    // ellips
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 5.12/100, 0, 0, 18);
    for (int i = 1; i <= G_nx[0]; i++)
    {
        result += pow(10.0, 6.0 * (i - 1) / (G_nx[0] - 1)) * (sr_x1[i] * sr_x1[i]);
    }
    // ackley
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 5.0 / 100.0, 0, 0, 18);
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= G_nx[1]; d++)
    {
        sum1 += pow(sr_x2[d], 2.0);
        sum2 += cos(M_PI * 2 * sr_x2[d]);
    }
    result += (-20.0 * exp(-0.2 * sqrt(sum1 / G_nx[1])) - exp(sum2 / G_nx[1]) + 20.0 + M_E);
    // rastrigin
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 5.12 / 100, 0, 0, 18);
    for (int i = 1; i <= G_nx[2]; i++)
        result += (sr_x3[i] * sr_x3[i] - 10 * cos(2.0 * PI * sr_x3[i]) + 10);
    // hgbat
    double sr_x4[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[3]], sr_x4, G_nx[3], 5.0 / 100.0, 0, 0, 18);
    double alpha, r2, sum_z;
    alpha = 1.0 / 4.0;
    r2 = 0.0;
    sum_z = 0.0;
    for (int i = 1; i < G_nx[3]; i++)
    {
        sr_x4[i] = sr_x4[i] - 1.0;
        r2 += sr_x4[i] * sr_x4[i];
        sum_z += sr_x4[i];
    }
    result += pow(fabs(pow(r2, 2.0) - pow(sum_z, 2.0)), 2 * alpha) + (0.5 * r2 + sum_z) / G_nx[3] + 0.5;
    //discus
    double sr_x5[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[4]], sr_x5, G_nx[4], 5.12 / 100, 0, 0, 18);
    result += pow(10.0, 6.0) * sr_x5[1] * sr_x5[1];
    for (int i = 2; i <= G_nx[4]; i++)
    {
        result += sr_x5[i] * sr_x5[i];
    }
    return result + 1800;
}

double Funciones::CEC_2017_18_HYBRID_FUNCTION_6()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 5;
    int G[5], G_nx[5];
    double Gp[5] = { 0.2,0.2,0.2,0.2,0.2 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 19);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[19][i]];
    }
    // bent_cigar
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 1, 0, 0, 19);
    result += sr_x1[0] * sr_x1[0];
    for (int i = 2; i <= G_nx[0]; i++)
    {
        result += pow(10.0, 6.0) * sr_x1[i] * sr_x1[i];
    }
    // rastrigin
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 5.12 / 100, 0, 0, 19);
    for (int i = 1; i <= G_nx[1]; i++)
        result += (sr_x2[i] * sr_x2[i] - 10 * cos(2.0 * PI * sr_x2[i]) + 10);
    // grie_rosen
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 5.0 / 100.0, 0, 0, 19);
    double temp = 0.0, tmp1 = 0.0, tmp2 = 0.0;
    sr_x3[1] += 1.0;//shift to orgin
    for (int i = 1; i < G_nx[2] - 1; i++)
    {
        sr_x3[i + 1] += 1.0;//shift to orgin
        tmp1 = sr_x3[i] * sr_x3[i] - sr_x3[i + 1];
        tmp2 = sr_x3[i] - 1.0;
        temp = 100.0 * tmp1 * tmp1 + tmp2 * tmp2;
        result += (temp * temp) / 4000.0 - cos(temp) + 1.0;
    }
    tmp1 = sr_x3[G_nx[2]] * sr_x3[G_nx[2]] - sr_x3[1];
    tmp2 = sr_x3[G_nx[2]] - 1.0;
    temp = 100.0 * tmp1 * tmp1 + tmp2 * tmp2;
    result += (temp * temp) / 4000.0 - cos(temp) + 1.0;
    // weierstrass
    double sr_x4[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[3]], sr_x4, G_nx[3], 0.5 / 100.0, 0, 0, 19);
    int k_max;
    double sum, sum2, a, b;
    a = 0.5;
    b = 3.0;
    k_max = 20;
    for (int i = 1; i <= G_nx[3]; i++)
    {
        sum = 0.0;
        sum2 = 0.0;
        for (int j = 0; j <= k_max; j++)
        {
            sum += pow(a, j) * cos(2.0 * PI * pow(b, j) * (sr_x4[i] + 0.5));
            sum2 += pow(a, j) * cos(2.0 * PI * pow(b, j) * 0.5);
        }
        result += sum;
    }
    result -= G_nx[3] * sum2;
    //escaffer6
    double sr_x5[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[4]], sr_x5, G_nx[4], 1, 0, 0, 19);
    double temp1, temp2;

    for (int i = 1; i <= G_nx[4] - 1; i++)
    {
        temp1 = sin(sqrt(sr_x5[i] * sr_x5[i] + sr_x5[i + 1] * sr_x5[i + 1]));
        temp1 = temp1 * temp1;
        temp2 = 1.0 + 0.001 * (sr_x5[i] * sr_x5[i] + sr_x5[i + 1] * sr_x5[i + 1]);
        result += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    }
    temp1 = sin(sqrt(sr_x5[G_nx[4]] * sr_x5[G_nx[4]] + sr_x5[1] * sr_x5[1]));
    temp1 = temp1 * temp1;
    temp2 = 1.0 + 0.001 * (sr_x5[G_nx[4]] * sr_x5[G_nx[4]] + sr_x5[1] * sr_x5[1]);
    result += 0.5 + (temp1 - 0.5) / (temp2 * temp2);

    return result + 1900;
}

double Funciones::CEC_2017_19_HYBRID_FUNCTION_6()
{
    double result = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    double zt[MAX_DIMENSIONS + 1];
    int tmp = 0, cf_num = 6;
    int G[6], G_nx[6];
    double Gp[6] = { 0.1,0.1,0.2,0.2,0.2,0.2 };

    for (int i = 0; i < cf_num - 1; i++)
    {
        G_nx[i] = ceil(Gp[i] * dimensions);
        tmp += G_nx[i];
    }
    G_nx[cf_num - 1] = dimensions - tmp;
    G[0] = 0;
    for (int i = 1; i < cf_num; i++)
    {
        G[i] = G[i - 1] + G_nx[i - 1];
    }
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 20);

    for (int i = 1; i <= dimensions; i++)
    {
        zt[i] = sr_x[shuffle_matrix_M_CEC_2017[20][i]];
    }
    // hgbat
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[0]], sr_x1, G_nx[0], 5.0 / 100.0, 0, 0, 20);
    double alpha, r2, sum_z;
    alpha = 1.0 / 4.0;
    r2 = 0.0;
    sum_z = 0.0;
    for (int i = 1; i < G_nx[0]; i++)
    {
        sr_x1[i] = sr_x1[i] - 1.0;
        r2 += sr_x1[i] * sr_x1[i];
        sum_z += sr_x1[i];
    }
    result += pow(fabs(pow(r2, 2.0) - pow(sum_z, 2.0)), 2 * alpha) + (0.5 * r2 + sum_z) / G_nx[0] + 0.5;
    // katsuura
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[1]], sr_x2, G_nx[1], 5.0 / 100.0, 0, 0, 20);
    double temp, tmp1, tmp2, tmp3;
    result = 1.0;
    tmp3 = pow(1.0 * G_nx[1], 1.2);
    for (int i = 1; i < G_nx[1]; i++)
    {
        temp = 0.0;
        for (int j = 1; j <= 32; j++)
        {
            tmp1 = pow(2.0, j);
            tmp2 = tmp1 * sr_x2[i];
            temp += fabs(tmp2 - floor(tmp2 + 0.5)) / tmp1;
        }
        result *= pow(1.0 + (i + 1) * temp, 10.0 / tmp3);
    }
    tmp1 = 10.0 / G_nx[1] / G_nx[1];
    result = result * tmp1 - tmp1;
    // ackley
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[2]], sr_x3, G_nx[2], 1, 0, 0, 20);
    double sum1 = 0.0;
    double sum2 = 0.0;
    for (int d = 1; d <= G_nx[2]; d++)
    {
        sum1 += pow(sr_x3[d], 2.0);
        sum2 += cos(M_PI * 2 * sr_x3[d]);
    }
    result += (-20.0 * exp(-0.2 * sqrt(sum1 / G_nx[2])) - exp(sum2 / G_nx[2]) + 20.0 + M_E);
    // rastrigin
    double sr_x4[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[3]], sr_x4, G_nx[3], 5.12 / 100, 0, 0, 20);
    for (int i = 1; i <= G_nx[3]; i++)
        result += (sr_x4[i] * sr_x4[i] - 10 * cos(2.0 * PI * sr_x4[i]) + 10);
    //schwefel
    double sr_x5[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[4]], sr_x5, G_nx[4], 1000.0 / 100.0, 0, 0, 20);
    double tmpS;
    for (int i = 1; i <= G_nx[4]; i++)
    {
        sr_x5[i] += 4.209687462275036e+002;
        if (sr_x5[i] > 500)
        {
            result -= (500.0 - fmod(sr_x5[i], 500)) * sin(pow(500.0 - fmod(sr_x5[i], 500), 0.5));
            tmpS = (sr_x5[i] - 500.0) / 100;
            result += tmpS * tmpS / G_nx[4];
        }
        else if (sr_x5[i] < -500)
        {
            result -= (-500.0 + fmod(fabs(sr_x5[i]), 500)) * sin(pow(500.0 - fmod(fabs(sr_x5[i]), 500), 0.5));
            tmpS = (sr_x5[i] + 500.0) / 100;
            result += tmpS * tmpS / G_nx[4];
        }
        else
            result -= sr_x5[i] * sin(pow(fabs(sr_x5[i]), 0.5));
    }
    result += 4.189828872724338e+002 * G_nx[4];

    //schaffer_F7
    double sr_x6[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(&zt[G[5]], sr_x6, G_nx[5], 1, 0, 0, 20);
    double tmpSC;
    double resultSC = 0.0;
    for (int i = 1; i <= G_nx[5] - 1; i++)
    {
        sr_x6[i] = pow(y_r[i] * y_r[i] + y_r[i + 1] * y_r[i + 1], 0.5);
        tmpSC = sin(50.0 * pow(sr_x6[i], 0.2));
        resultSC += pow(sr_x6[i], 0.5) + pow(sr_x6[i], 0.5) * tmpSC * tmpSC;
    }
    result += resultSC * resultSC / (G_nx[5] - 1) / (G_nx[5] - 1);

    return result + 2000;
}

double Funciones::CEC_2017_20_COMPOSITION_FUNCTION_1()
{
    double fit[3];
    double delta[3] = { 10,20,30 };
    double bias[3] = { 0, 100, 200 };
    fit[0] = CEC_2017_3_SR_ROSENBROCK();
    //Ellips
    double sr_x[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 21);
    fit[1] = 0.0;
    for (int i = 0; i < dimensions; i++)
    {
        fit[1] += pow(10.0, 6.0 * i / (dimensions - 1)) * sr_x[i+1] * sr_x[i+1];
    }
    fit[1] = 10000 * fit[1] / 1e+10;
    fit[2] = CEC_2017_9_SR_SCHWEFEL();
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 3, 22) + 2100;
}

double Funciones::CEC_2017_21_COMPOSITION_FUNCTION_2()
{
    double fit[3];
    double delta[3] = { 10,20,30 };
    double bias[3] = { 0, 100, 200 };
    fit[0] = CEC_2017_4_SR_RASTRIGIN();
    //Griewank
    double s, p;
    s = 0.0;
    p = 1.0;
    double sr_x[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x, dimensions, 600 / 100, 1, 1, 22);
    for (int i = 1; i <= dimensions; i++)
    {
        s += sr_x[i] * sr_x[i];
        p *= cos(sr_x[i] / sqrt(i));
    }
    fit[1] = 1.0 + s / 4000.0 - p;
    fit[1] = 1000 * fit[1] / 100;
    fit[2] = CEC_2017_9_SR_SCHWEFEL();

    return cf_cal_CEC_2017(position,dimensions,delta,bias,fit,3,22)+2200;
}

double Funciones::CEC_2017_22_COMPOSITION_FUNCTION_3()
{
    double fit[4];
    double delta[4] = { 10,20,30,40 };
    double bias[4] = { 0, 100, 200, 300 };
    fit[0] = CEC_2017_3_SR_ROSENBROCK();
    //ACKLEY
    double sum1, sum2;
    sum1 = 0.0;
    sum2 = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 23);
    for (int i = 1; i <= dimensions; i++)
    {
        sum1 += sr_x[i] * sr_x[i];
        sum2 += cos(2.0 * PI * sr_x[i]);
    }
    sum1 = -0.2 * sqrt(sum1 / dimensions);
    sum2 /= dimensions;
    fit[1] = E - 20.0 * exp(sum1) - exp(sum2) + 20.0;
    fit[1] = 1000 * fit[1] / 100;
    fit[2] = CEC_2017_9_SR_SCHWEFEL();
    fit[3] = CEC_2017_4_SR_RASTRIGIN();
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 4, 23) + 2300;
}

double Funciones::CEC_2017_23_COMPOSITION_FUNCTION_4()
{
    double fit[4];
    double delta[4] = { 10,20,30,40 };
    double bias[4] = { 0, 100, 200, 300 };

    //ACKLEY
    double sum1, sum2;
    sum1 = 0.0;
    sum2 = 0.0;
    double sr_x[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x, dimensions, 1, 1, 1, 24);
    for (int i = 1; i <= dimensions; i++)
    {
        sum1 += sr_x[i] * sr_x[i];
        sum2 += cos(2.0 * PI * sr_x[i]);
    }
    sum1 = -0.2 * sqrt(sum1 / dimensions);
    sum2 /= dimensions;
    fit[0] = E - 20.0 * exp(sum1) - exp(sum2) + 20.0;
    fit[0] = 1000 * fit[0] / 100;
    //Ellips
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x2, dimensions, 1, 1, 1, 24);
    fit[1] = 0.0;
    for (int i = 0; i < dimensions; i++)
    {
        fit[1] += pow(10.0, 6.0 * i / (dimensions - 1)) * sr_x2[i + 1] * sr_x2[i + 1];
    }
    fit[1] = 10000 * fit[1] / 1e+10;
    //Griewank
    double s, p;
    s = 0.0;
    p = 1.0;
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x3, dimensions, 600 / 100, 1, 1, 24);
    for (int i = 1; i <= dimensions; i++)
    {
        s += sr_x3[i] * sr_x3[i];
        p *= cos(sr_x3[i] / sqrt(i));
    }
    fit[2] = 1.0 + s / 4000.0 - p;
    fit[2] = 1000 * fit[2] / 100;
    fit[3] = CEC_2017_4_SR_RASTRIGIN();

    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 4, 24) + 2400;
}

double Funciones::CEC_2017_24_COMPOSITION_FUNCTION_5()
{
    double fit[5];
    double delta[5] = { 10,20,30,40,50 };
    double bias[5] = { 0, 100, 200, 300, 400 };

    fit[0] = CEC_2017_4_SR_RASTRIGIN();
    fit[0] = 10000 * fit[0] / 1e+3;
    //happycat
    double alpha, r2, sum_z;
    alpha = 1.0 / 8.0;
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x1, dimensions, 5.0 / 100.0, 1, 1, 25);
    r2 = 0.0;
    sum_z = 0.0;

    for (int i = 1; i <= dimensions; i++)
    {
        sr_x1[i] = sr_x1[i] - 1.0;//shift to orgin
        r2 += sr_x1[i] * sr_x1[i];
        sum_z += sr_x1[i];
    }
    fit[1] = pow(fabs(r2 - dimensions), 2 * alpha) + (0.5 * r2 + sum_z) / dimensions + 0.5;
    fit[1] = 1000 * fit[1] / 1e+3;
    //ackley
    double sum1, sum2;
    sum1 = 0.0;
    sum2 = 0.0;
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x2, dimensions, 1, 1, 1, 25);
    for (int i = 1; i <= dimensions; i++)
    {
        sum1 += sr_x2[i] * sr_x2[i];
        sum2 += cos(2.0 * PI * sr_x2[i]);
    }
    sum1 = -0.2 * sqrt(sum1 / dimensions);
    sum2 /= dimensions;
    fit[2] = E - 20.0 * exp(sum1) - exp(sum2) + 20.0;
    fit[2] = 1000 * fit[2] / 100;
    //discus
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x3, dimensions, 1, 1, 1, 25);
    fit[3] = pow(10.0, 6.0) * sr_x3[1] * sr_x3[1];
    for (int i = 2; i <= dimensions; i++)
    {
        fit[3] += sr_x3[i] * sr_x3[i];
    }
    fit[3] = 10000 * fit[3] / 1e+10;
    fit[4] = CEC_2017_3_SR_ROSENBROCK();
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 5, 25) + 2500;
}

double Funciones::CEC_2017_25_COMPOSITION_FUNCTION_6()
{
    double fit[5];
    double delta[5] = { 10,20,20,30,40 };
    double bias[5] = { 0, 100, 200, 300, 400 };
    //escaffer6
    double temp1, temp2;
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x1, dimensions, 1, 1, 1, 26);
    fit[0] = 0.0;
    for (int i = 0; i < dimensions; i++)
    {
        temp1 = sin(sqrt(sr_x1[i+1] * sr_x1[i+1] + sr_x1[i + 2] * sr_x1[i + 2]));
        temp1 = temp1 * temp1;
        temp2 = 1.0 + 0.001 * (sr_x1[i+1] * sr_x1[i+1] + sr_x1[i + 2] * sr_x1[i + 2]);
        fit[0] += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    }
    temp1 = sin(sqrt(sr_x1[dimensions] * sr_x1[dimensions] + sr_x1[1] * sr_x1[1]));
    temp1 = temp1 * temp1;
    temp2 = 1.0 + 0.001 * (sr_x1[dimensions] * sr_x1[dimensions] + sr_x1[1] * sr_x1[1]);
    fit[0] += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    fit[0] = 10000 * fit[0] / 2e+7;
    fit[1] = CEC_2017_9_SR_SCHWEFEL();
    //Griewank
    double s, p;
    s = 0.0;
    p = 1.0;
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x3, dimensions, 600 / 100, 1, 1, 26);
    for (int i = 1; i <= dimensions; i++)
    {
        s += sr_x3[i] * sr_x3[i];
        p *= cos(sr_x3[i] / sqrt(i));
    }
    fit[2] = 1.0 + s / 4000.0 - p;
    fit[2] = 1000 * fit[2] / 100;
    fit[3] = CEC_2017_3_SR_ROSENBROCK();
    fit[4] = CEC_2017_4_SR_RASTRIGIN();
    fit[4] = 10000 * fit[4] / 1e+3;
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 5, 26) + 2600;
}

double Funciones::CEC_2017_26_COMPOSITION_FUNCTION_7()
{
    double fit[6];
    double delta[6] = { 10,20,30,40,50,60 };
    double bias[6] = { 0, 100, 200, 300, 400, 500 };

    //hgbat
    double alpha, r2, sum_z;
    alpha = 1.0 / 4.0;
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x1, dimensions, 5.0 / 100.0, 1, 1, 27);
    r2 = 0.0;
    sum_z = 0.0;
    for (int i = 1; i <= dimensions; i++)
    {
        sr_x1[i] = sr_x1[i] - 1.0;//shift to orgin
        r2 += sr_x1[i] * sr_x1[i];
        sum_z += sr_x1[i];
    }
    fit[0] = pow(fabs(pow(r2, 2.0) - pow(sum_z, 2.0)), 2 * alpha) + (0.5 * r2 + sum_z) / dimensions + 0.5;
    fit[0] = 10000 * fit[0] / 1000;
    fit[1] = CEC_2017_4_SR_RASTRIGIN();
    fit[1] = 10000 * fit[1] / 1e+3;
    fit[2] = CEC_2017_9_SR_SCHWEFEL();
    fit[2] = 10000 * fit[2] / 4e+3;
    fit[3] = CEC_2017_1_SR_BENT_CIGAR();
    fit[3] = 10000 * fit[3] / 1e+30;
    //Ellips
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x2, dimensions, 1, 1, 1, 27);
    fit[4] = 0.0;
    for (int i = 0; i < dimensions; i++)
    {
        fit[4] += pow(10.0, 6.0 * i / (dimensions - 1)) * sr_x2[i + 1] * sr_x2[i + 1];
    }
    fit[4] = 10000 * fit[4] / 1e+10;
    //escaffer6
    double temp1, temp2;
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x3, dimensions, 1, 1, 1, 27);
    fit[5] = 0.0;
    for (int i = 0; i < dimensions; i++)
    {
        temp1 = sin(sqrt(sr_x3[i + 1] * sr_x3[i + 1] + sr_x3[i + 2] * sr_x3[i + 2]));
        temp1 = temp1 * temp1;
        temp2 = 1.0 + 0.001 * (sr_x3[i + 1] * sr_x3[i + 1] + sr_x3[i + 2] * sr_x3[i + 2]);
        fit[5] += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    }
    temp1 = sin(sqrt(sr_x3[dimensions] * sr_x3[dimensions] + sr_x3[1] * sr_x3[1]));
    temp1 = temp1 * temp1;
    temp2 = 1.0 + 0.001 * (sr_x3[dimensions] * sr_x3[dimensions] + sr_x3[1] * sr_x3[1]);
    fit[5] += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    fit[5] = 10000 * fit[5] / 2e+7;
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 6, 27) + 2700;
}

double Funciones::CEC_2017_27_COMPOSITION_FUNCTION_8()
{
    double fit[6];
    double delta[6] = { 10,20,30,40,50,60 };
    double bias[6] = { 0, 100, 200, 300, 400, 500 };
    //ackley
    double sum1, sum2;
    sum1 = 0.0;
    sum2 = 0.0;
    double sr_x1[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x1, dimensions, 1, 1, 1, 28);
    for (int i = 1; i <= dimensions; i++)
    {
        sum1 += sr_x1[i] * sr_x1[i];
        sum2 += cos(2.0 * PI * sr_x1[i]);
    }
    sum1 = -0.2 * sqrt(sum1 / dimensions);
    sum2 /= dimensions;
    fit[0] = E - 20.0 * exp(sum1) - exp(sum2) + 20.0;
    fit[0] = 1000 * fit[0] / 100;
    //Griewank
    double s, p;
    s = 0.0;
    p = 1.0;
    double sr_x2[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x2, dimensions, 600 / 100, 1, 1, 28);
    for (int i = 1; i <= dimensions; i++)
    {
        s += sr_x2[i] * sr_x2[i];
        p *= cos(sr_x2[i] / sqrt(i));
    }
    fit[1] = 1.0 + s / 4000.0 - p;
    fit[1] = 1000 * fit[1] / 100;
    //discus
    double sr_x3[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x3, dimensions, 1, 1, 1, 28);
    fit[2] = pow(10.0, 6.0) * sr_x3[1] * sr_x3[1];
    for (int i = 2; i <= dimensions; i++)
    {
        fit[2] += sr_x3[i] * sr_x3[i];
    }
    fit[2] = 10000 * fit[2] / 1e+10;
    fit[3] = CEC_2017_3_SR_ROSENBROCK();
    //happycat
    double alpha, r2, sum_z;
    alpha = 1.0 / 8.0;
    double sr_x4[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x4, dimensions, 5.0 / 100.0, 1, 1, 28);
    r2 = 0.0;
    sum_z = 0.0;

    for (int i = 1; i <= dimensions; i++)
    {
        sr_x4[i] = sr_x4[i] - 1.0;//shift to orgin
        r2 += sr_x4[i] * sr_x4[i];
        sum_z += sr_x4[i];
    }
    fit[4] = pow(fabs(r2 - dimensions), 2 * alpha) + (0.5 * r2 + sum_z) / dimensions + 0.5;
    fit[4] = 1000 * fit[4] / 1e+3;
    //escaffer6
    double temp1, temp2;
    double sr_x5[MAX_DIMENSIONS + 1];
    sr_func_CEC_2017(position, sr_x5, dimensions, 1, 1, 1, 28);
    fit[5] = 0.0;
    for (int i = 0; i < dimensions; i++)
    {
        temp1 = sin(sqrt(sr_x5[i + 1] * sr_x5[i + 1] + sr_x5[i + 2] * sr_x5[i + 2]));
        temp1 = temp1 * temp1;
        temp2 = 1.0 + 0.001 * (sr_x5[i + 1] * sr_x5[i + 1] + sr_x5[i + 2] * sr_x5[i + 2]);
        fit[5] += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    }
    temp1 = sin(sqrt(sr_x5[dimensions] * sr_x5[dimensions] + sr_x5[1] * sr_x5[1]));
    temp1 = temp1 * temp1;
    temp2 = 1.0 + 0.001 * (sr_x5[dimensions] * sr_x5[dimensions] + sr_x5[1] * sr_x5[1]);
    fit[5] += 0.5 + (temp1 - 0.5) / (temp2 * temp2);
    fit[5] = 10000 * fit[5] / 2e+7;
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 6, 28) + 2800;
}

double Funciones::CEC_2017_28_COMPOSITION_FUNCTION_9()
{
    double fit[3];
    double delta[3] = { 10,30,50 };
    double bias[3] = { 0, 100, 200 };
    fit[0] = CEC_2017_14_HYBRID_FUNCTION_5();
    fit[1] = CEC_2017_15_HYBRID_FUNCTION_6();
    fit[2] = CEC_2017_16_HYBRID_FUNCTION_6();
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 3, 29) + 2900;
}

double Funciones::CEC_2017_29_COMPOSITION_FUNCTION_10()
{
    double fit[3];
    double delta[3] = { 10,30,50 };
    double bias[3] = { 0, 100, 200 };
    fit[0] = CEC_2017_14_HYBRID_FUNCTION_5();
    fit[1] = CEC_2017_17_HYBRID_FUNCTION_6();
    fit[2] = CEC_2017_18_HYBRID_FUNCTION_6();
    return cf_cal_CEC_2017(position, dimensions, delta, bias, fit, 3, 30) + 3000;
}
