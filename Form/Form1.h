#pragma once
#include "CLPSO.h"
#include <string>
#include<iostream>
#include <direct.h>
#include <fstream>
#include <chrono>
#include<vcclr.h>
#include <sstream>
#include "Funciones.h"
using namespace System::Runtime::InteropServices;
#define GetCurrentDir _getcwd
using namespace std;

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
    private: System::Windows::Forms::TabControl^ tabControl1;
    protected:
    private: System::Windows::Forms::TabPage^ tabPage1;
    private: System::Windows::Forms::Panel^ panel3;
    private: System::Windows::Forms::RadioButton^ radioButton7;
    private: System::Windows::Forms::RadioButton^ radioButton6;



    private: System::Windows::Forms::Panel^ panel1;

    private: System::Windows::Forms::RadioButton^ radioButton2;
    private: System::Windows::Forms::RadioButton^ radioButton1;
    private: System::Windows::Forms::Label^ label5;
    private: System::Windows::Forms::ListBox^ listBox2;
    private: System::Windows::Forms::Label^ label7;
    private: System::Windows::Forms::TextBox^ textBox6;
    private: System::Windows::Forms::TextBox^ textBox7;




    private: System::Windows::Forms::ListBox^ listBox1;
    private: System::Windows::Forms::TextBox^ textBox5;
    private: System::Windows::Forms::TextBox^ textBox4;
    private: System::Windows::Forms::TextBox^ textBox3;
    private: System::Windows::Forms::TextBox^ textBox2;
    private: System::Windows::Forms::TextBox^ textBox1;
    private: System::Windows::Forms::Label^ label6;
    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Button^ button1;
    private: System::Windows::Forms::TabPage^ tabPage2;
    private: System::Windows::Forms::Label^ label8;
    private: System::Windows::Forms::TextBox^ textBox8;
    private: System::Windows::Forms::TextBox^ textBox9;
    private: System::Windows::Forms::Button^ button3;
    private: System::Windows::Forms::Button^ button2;
    private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
    private: System::Windows::Forms::Label^ label13;
    private: System::Windows::Forms::Label^ label12;

    private: System::Windows::Forms::Label^ label10;
    private: System::Windows::Forms::Label^ label9;

	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
            this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
            this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
            this->label13 = (gcnew System::Windows::Forms::Label());
            this->label12 = (gcnew System::Windows::Forms::Label());
            this->label10 = (gcnew System::Windows::Forms::Label());
            this->label9 = (gcnew System::Windows::Forms::Label());
            this->panel3 = (gcnew System::Windows::Forms::Panel());
            this->radioButton7 = (gcnew System::Windows::Forms::RadioButton());
            this->radioButton6 = (gcnew System::Windows::Forms::RadioButton());
            this->panel1 = (gcnew System::Windows::Forms::Panel());
            this->radioButton2 = (gcnew System::Windows::Forms::RadioButton());
            this->radioButton1 = (gcnew System::Windows::Forms::RadioButton());
            this->label5 = (gcnew System::Windows::Forms::Label());
            this->listBox2 = (gcnew System::Windows::Forms::ListBox());
            this->label7 = (gcnew System::Windows::Forms::Label());
            this->textBox6 = (gcnew System::Windows::Forms::TextBox());
            this->textBox7 = (gcnew System::Windows::Forms::TextBox());
            this->listBox1 = (gcnew System::Windows::Forms::ListBox());
            this->textBox5 = (gcnew System::Windows::Forms::TextBox());
            this->textBox4 = (gcnew System::Windows::Forms::TextBox());
            this->textBox3 = (gcnew System::Windows::Forms::TextBox());
            this->textBox2 = (gcnew System::Windows::Forms::TextBox());
            this->textBox1 = (gcnew System::Windows::Forms::TextBox());
            this->label6 = (gcnew System::Windows::Forms::Label());
            this->label4 = (gcnew System::Windows::Forms::Label());
            this->label3 = (gcnew System::Windows::Forms::Label());
            this->label2 = (gcnew System::Windows::Forms::Label());
            this->label1 = (gcnew System::Windows::Forms::Label());
            this->button1 = (gcnew System::Windows::Forms::Button());
            this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
            this->textBox9 = (gcnew System::Windows::Forms::TextBox());
            this->button3 = (gcnew System::Windows::Forms::Button());
            this->button2 = (gcnew System::Windows::Forms::Button());
            this->label8 = (gcnew System::Windows::Forms::Label());
            this->textBox8 = (gcnew System::Windows::Forms::TextBox());
            this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
            this->tabControl1->SuspendLayout();
            this->tabPage1->SuspendLayout();
            this->panel3->SuspendLayout();
            this->panel1->SuspendLayout();
            this->tabPage2->SuspendLayout();
            this->SuspendLayout();
            // 
            // tabControl1
            // 
            this->tabControl1->Controls->Add(this->tabPage1);
            this->tabControl1->Controls->Add(this->tabPage2);
            this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
            this->tabControl1->Location = System::Drawing::Point(0, 0);
            this->tabControl1->Name = L"tabControl1";
            this->tabControl1->SelectedIndex = 0;
            this->tabControl1->Size = System::Drawing::Size(1092, 627);
            this->tabControl1->TabIndex = 0;
            // 
            // tabPage1
            // 
            this->tabPage1->Controls->Add(this->label13);
            this->tabPage1->Controls->Add(this->label12);
            this->tabPage1->Controls->Add(this->label10);
            this->tabPage1->Controls->Add(this->label9);
            this->tabPage1->Controls->Add(this->panel3);
            this->tabPage1->Controls->Add(this->panel1);
            this->tabPage1->Controls->Add(this->listBox2);
            this->tabPage1->Controls->Add(this->label7);
            this->tabPage1->Controls->Add(this->textBox6);
            this->tabPage1->Controls->Add(this->textBox7);
            this->tabPage1->Controls->Add(this->listBox1);
            this->tabPage1->Controls->Add(this->textBox5);
            this->tabPage1->Controls->Add(this->textBox4);
            this->tabPage1->Controls->Add(this->textBox3);
            this->tabPage1->Controls->Add(this->textBox2);
            this->tabPage1->Controls->Add(this->textBox1);
            this->tabPage1->Controls->Add(this->label6);
            this->tabPage1->Controls->Add(this->label4);
            this->tabPage1->Controls->Add(this->label3);
            this->tabPage1->Controls->Add(this->label2);
            this->tabPage1->Controls->Add(this->label1);
            this->tabPage1->Controls->Add(this->button1);
            this->tabPage1->Location = System::Drawing::Point(4, 22);
            this->tabPage1->Name = L"tabPage1";
            this->tabPage1->Padding = System::Windows::Forms::Padding(3);
            this->tabPage1->Size = System::Drawing::Size(1084, 601);
            this->tabPage1->TabIndex = 0;
            this->tabPage1->Text = L"Crear Archivo";
            this->tabPage1->UseVisualStyleBackColor = true;
            // 
            // label13
            // 
            this->label13->AutoSize = true;
            this->label13->Location = System::Drawing::Point(375, 171);
            this->label13->Name = L"label13";
            this->label13->Size = System::Drawing::Size(70, 13);
            this->label13->TabIndex = 52;
            this->label13->Text = L"Funcion Final";
            // 
            // label12
            // 
            this->label12->AutoSize = true;
            this->label12->Location = System::Drawing::Point(23, 171);
            this->label12->Name = L"label12";
            this->label12->Size = System::Drawing::Size(73, 13);
            this->label12->TabIndex = 51;
            this->label12->Text = L"Funcion Inicio";
            // 
            // label10
            // 
            this->label10->AutoSize = true;
            this->label10->Location = System::Drawing::Point(427, 25);
            this->label10->Name = L"label10";
            this->label10->Size = System::Drawing::Size(46, 13);
            this->label10->TabIndex = 49;
            this->label10->Text = L"Max_FE";
            // 
            // label9
            // 
            this->label9->AutoSize = true;
            this->label9->Location = System::Drawing::Point(237, 22);
            this->label9->Name = L"label9";
            this->label9->Size = System::Drawing::Size(57, 13);
            this->label9->TabIndex = 48;
            this->label9->Text = L"Correr Por:";
            // 
            // panel3
            // 
            this->panel3->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
            this->panel3->Controls->Add(this->radioButton7);
            this->panel3->Controls->Add(this->radioButton6);
            this->panel3->Location = System::Drawing::Point(422, 41);
            this->panel3->Name = L"panel3";
            this->panel3->Size = System::Drawing::Size(90, 73);
            this->panel3->TabIndex = 47;
            // 
            // radioButton7
            // 
            this->radioButton7->AutoSize = true;
            this->radioButton7->Location = System::Drawing::Point(6, 38);
            this->radioButton7->Name = L"radioButton7";
            this->radioButton7->Size = System::Drawing::Size(61, 17);
            this->radioButton7->TabIndex = 11;
            this->radioButton7->Text = L"200000";
            this->radioButton7->UseVisualStyleBackColor = true;
            // 
            // radioButton6
            // 
            this->radioButton6->AutoSize = true;
            this->radioButton6->Checked = true;
            this->radioButton6->Location = System::Drawing::Point(6, 15);
            this->radioButton6->Name = L"radioButton6";
            this->radioButton6->Size = System::Drawing::Size(55, 17);
            this->radioButton6->TabIndex = 10;
            this->radioButton6->TabStop = true;
            this->radioButton6->Text = L"30000";
            this->radioButton6->UseVisualStyleBackColor = true;
            // 
            // panel1
            // 
            this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
            this->panel1->Controls->Add(this->radioButton2);
            this->panel1->Controls->Add(this->radioButton1);
            this->panel1->Controls->Add(this->label5);
            this->panel1->Location = System::Drawing::Point(225, 41);
            this->panel1->Name = L"panel1";
            this->panel1->Size = System::Drawing::Size(191, 73);
            this->panel1->TabIndex = 45;
            // 
            // radioButton2
            // 
            this->radioButton2->AutoSize = true;
            this->radioButton2->Location = System::Drawing::Point(10, 38);
            this->radioButton2->Name = L"radioButton2";
            this->radioButton2->Size = System::Drawing::Size(77, 17);
            this->radioButton2->TabIndex = 6;
            this->radioButton2->Text = L"Maximo FE";
            this->radioButton2->UseVisualStyleBackColor = true;
            // 
            // radioButton1
            // 
            this->radioButton1->AutoSize = true;
            this->radioButton1->Checked = true;
            this->radioButton1->Location = System::Drawing::Point(10, 15);
            this->radioButton1->Name = L"radioButton1";
            this->radioButton1->Size = System::Drawing::Size(91, 17);
            this->radioButton1->TabIndex = 5;
            this->radioButton1->TabStop = true;
            this->radioButton1->Text = L"Generaciones";
            this->radioButton1->UseVisualStyleBackColor = true;
            // 
            // label5
            // 
            this->label5->AutoSize = true;
            this->label5->Location = System::Drawing::Point(128, 19);
            this->label5->Name = L"label5";
            this->label5->Size = System::Drawing::Size(0, 13);
            this->label5->TabIndex = 4;
            // 
            // listBox2
            // 
            this->listBox2->FormattingEnabled = true;
            this->listBox2->Location = System::Drawing::Point(370, 187);
            this->listBox2->Name = L"listBox2";
            this->listBox2->Size = System::Drawing::Size(318, 407);
            this->listBox2->TabIndex = 44;
            // 
            // label7
            // 
            this->label7->AutoSize = true;
            this->label7->Location = System::Drawing::Point(744, 550);
            this->label7->Name = L"label7";
            this->label7->Size = System::Drawing::Size(43, 13);
            this->label7->TabIndex = 43;
            this->label7->Text = L"Archivo";
            // 
            // textBox6
            // 
            this->textBox6->Location = System::Drawing::Point(747, 566);
            this->textBox6->Name = L"textBox6";
            this->textBox6->Size = System::Drawing::Size(325, 20);
            this->textBox6->TabIndex = 42;
            this->textBox6->Text = L"test";
            // 
            // textBox7
            // 
            this->textBox7->Location = System::Drawing::Point(747, 14);
            this->textBox7->Margin = System::Windows::Forms::Padding(2);
            this->textBox7->Multiline = true;
            this->textBox7->Name = L"textBox7";
            this->textBox7->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
            this->textBox7->Size = System::Drawing::Size(325, 513);
            this->textBox7->TabIndex = 41;
            // 
            // listBox1
            // 
            this->listBox1->FormattingEnabled = true;
            this->listBox1->Location = System::Drawing::Point(14, 187);
            this->listBox1->Name = L"listBox1";
            this->listBox1->Size = System::Drawing::Size(318, 407);
            this->listBox1->TabIndex = 39;
            // 
            // textBox5
            // 
            this->textBox5->Location = System::Drawing::Point(96, 127);
            this->textBox5->Name = L"textBox5";
            this->textBox5->Size = System::Drawing::Size(100, 20);
            this->textBox5->TabIndex = 38;
            this->textBox5->Text = L"10000";
            // 
            // textBox4
            // 
            this->textBox4->Location = System::Drawing::Point(96, 101);
            this->textBox4->Name = L"textBox4";
            this->textBox4->Size = System::Drawing::Size(100, 20);
            this->textBox4->TabIndex = 37;
            this->textBox4->Text = L"50";
            // 
            // textBox3
            // 
            this->textBox3->Location = System::Drawing::Point(96, 72);
            this->textBox3->Name = L"textBox3";
            this->textBox3->Size = System::Drawing::Size(100, 20);
            this->textBox3->TabIndex = 36;
            this->textBox3->Text = L"5000";
            // 
            // textBox2
            // 
            this->textBox2->Location = System::Drawing::Point(96, 41);
            this->textBox2->Name = L"textBox2";
            this->textBox2->Size = System::Drawing::Size(100, 20);
            this->textBox2->TabIndex = 35;
            this->textBox2->Text = L"40";
            // 
            // textBox1
            // 
            this->textBox1->Location = System::Drawing::Point(96, 14);
            this->textBox1->Name = L"textBox1";
            this->textBox1->Size = System::Drawing::Size(100, 20);
            this->textBox1->TabIndex = 34;
            this->textBox1->Text = L"30";
            // 
            // label6
            // 
            this->label6->AutoSize = true;
            this->label6->Location = System::Drawing::Point(11, 127);
            this->label6->Name = L"label6";
            this->label6->Size = System::Drawing::Size(79, 13);
            this->label6->TabIndex = 33;
            this->label6->Text = L"Impresion cada";
            // 
            // label4
            // 
            this->label4->AutoSize = true;
            this->label4->Location = System::Drawing::Point(11, 72);
            this->label4->Name = L"label4";
            this->label4->Size = System::Drawing::Size(73, 13);
            this->label4->TabIndex = 32;
            this->label4->Text = L"Generaciones";
            // 
            // label3
            // 
            this->label3->AutoSize = true;
            this->label3->Location = System::Drawing::Point(11, 101);
            this->label3->Name = L"label3";
            this->label3->Size = System::Drawing::Size(69, 13);
            this->label3->TabIndex = 31;
            this->label3->Text = L"Repeticiones";
            // 
            // label2
            // 
            this->label2->AutoSize = true;
            this->label2->Location = System::Drawing::Point(11, 41);
            this->label2->Name = L"label2";
            this->label2->Size = System::Drawing::Size(53, 13);
            this->label2->TabIndex = 30;
            this->label2->Text = L"Particulas";
            // 
            // label1
            // 
            this->label1->AutoSize = true;
            this->label1->Location = System::Drawing::Point(11, 14);
            this->label1->Name = L"label1";
            this->label1->Size = System::Drawing::Size(56, 13);
            this->label1->TabIndex = 29;
            this->label1->Text = L"Dimension";
            // 
            // button1
            // 
            this->button1->Location = System::Drawing::Point(563, 62);
            this->button1->Name = L"button1";
            this->button1->Size = System::Drawing::Size(75, 23);
            this->button1->TabIndex = 28;
            this->button1->Text = L"Crear";
            this->button1->UseVisualStyleBackColor = true;
            this->button1->Click += gcnew System::EventHandler(this, &Form1::button1_Click_1);
            // 
            // tabPage2
            // 
            this->tabPage2->Controls->Add(this->textBox9);
            this->tabPage2->Controls->Add(this->button3);
            this->tabPage2->Controls->Add(this->button2);
            this->tabPage2->Controls->Add(this->label8);
            this->tabPage2->Controls->Add(this->textBox8);
            this->tabPage2->Location = System::Drawing::Point(4, 22);
            this->tabPage2->Name = L"tabPage2";
            this->tabPage2->Padding = System::Windows::Forms::Padding(3);
            this->tabPage2->Size = System::Drawing::Size(1084, 601);
            this->tabPage2->TabIndex = 1;
            this->tabPage2->Text = L"Leer Archivo";
            this->tabPage2->UseVisualStyleBackColor = true;
            // 
            // textBox9
            // 
            this->textBox9->Location = System::Drawing::Point(91, 572);
            this->textBox9->Name = L"textBox9";
            this->textBox9->Size = System::Drawing::Size(574, 20);
            this->textBox9->TabIndex = 46;
            // 
            // button3
            // 
            this->button3->Location = System::Drawing::Point(1001, 570);
            this->button3->Name = L"button3";
            this->button3->Size = System::Drawing::Size(75, 23);
            this->button3->TabIndex = 45;
            this->button3->Text = L"Ejecutar";
            this->button3->UseVisualStyleBackColor = true;
            this->button3->Click += gcnew System::EventHandler(this, &Form1::button3_Click);
            // 
            // button2
            // 
            this->button2->Location = System::Drawing::Point(9, 570);
            this->button2->Name = L"button2";
            this->button2->Size = System::Drawing::Size(75, 23);
            this->button2->TabIndex = 44;
            this->button2->Text = L"Buscar";
            this->button2->UseVisualStyleBackColor = true;
            this->button2->Click += gcnew System::EventHandler(this, &Form1::button2_Click);
            // 
            // label8
            // 
            this->label8->AutoSize = true;
            this->label8->Location = System::Drawing::Point(8, 17);
            this->label8->Name = L"label8";
            this->label8->Size = System::Drawing::Size(62, 13);
            this->label8->TabIndex = 43;
            this->label8->Text = L"Información";
            // 
            // textBox8
            // 
            this->textBox8->Location = System::Drawing::Point(11, 32);
            this->textBox8->Margin = System::Windows::Forms::Padding(2);
            this->textBox8->Multiline = true;
            this->textBox8->Name = L"textBox8";
            this->textBox8->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
            this->textBox8->Size = System::Drawing::Size(1054, 508);
            this->textBox8->TabIndex = 42;
            // 
            // openFileDialog1
            // 
            this->openFileDialog1->FileName = L"TuArchivo.txt";
            this->openFileDialog1->Filter = L"txt files (*.txt)|*.txt";
            // 
            // Form1
            // 
            this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
            this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
            this->ClientSize = System::Drawing::Size(1092, 627);
            this->Controls->Add(this->tabControl1);
            this->Name = L"Form1";
            this->Text = L"CLPSO";
            this->Load += gcnew System::EventHandler(this, &Form1::Form1_Load);
            this->tabControl1->ResumeLayout(false);
            this->tabPage1->ResumeLayout(false);
            this->tabPage1->PerformLayout();
            this->panel3->ResumeLayout(false);
            this->panel3->PerformLayout();
            this->panel1->ResumeLayout(false);
            this->panel1->PerformLayout();
            this->tabPage2->ResumeLayout(false);
            this->tabPage2->PerformLayout();
            this->ResumeLayout(false);

        }
#pragma endregion
	private: System::Void Form1_Load(System::Object^ sender, System::EventArgs^ e) {
        string name;
        String^ namef;
        tipo_funciones func;
        for (int F_int = tipo_funciones::ACKLEY_1; F_int <= tipo_funciones::CEC_2017_29_COMPOSITION_FUNCTION_10; F_int++)
        {
           func = static_cast<tipo_funciones>(F_int);
           name = obj.convierte_tipo_funcion_a_cadena(func);
           namef = gcnew String(name.c_str());
           listBox1->Items->Add(namef);
           listBox2->Items->Add(namef);
        }
	}


    private: System::Void button1_Click_1(System::Object^ sender, System::EventArgs^ e) {        
        int dimension;
        int particulas;
        long max_generaciones = Convert::ToInt64(textBox3->Text);
        int repeticiones;
        tipo_funciones funcion_inicio;
        tipo_funciones funcion_final;
        dimension = Convert::ToInt16(textBox1->Text);
        funcion_inicio = ACKLEY_1;
        if(listBox1->SelectedIndex >=1)
            funcion_inicio = static_cast<tipo_funciones>(listBox1->SelectedIndex+1);
        funcion_final = funcion_inicio;
        if (listBox2->SelectedIndex >= 1 && listBox2->SelectedIndex>listBox1->SelectedIndex)
            funcion_final = static_cast<tipo_funciones>(listBox2->SelectedIndex+1);
        particulas = Convert::ToInt16(textBox2->Text);
        repeticiones = Convert::ToInt16(textBox4->Text);
        int impresion_refresh = Convert::ToInt16(textBox5->Text);
        string archivo = "";
        char buff[FILENAME_MAX]; //create string buffer to hold path
        GetCurrentDir(buff, FILENAME_MAX);
        string current_working_dir(buff);
        string directorio = current_working_dir;
        directorio += "\\";
        archivo += "D" + to_string(dimension) + "_P" + to_string(particulas);
        if (radioButton1->Checked)
            archivo += "_POR_GENERACIONES";
        if (radioButton2->Checked)
            archivo += "_POR_MAX_FE";
        archivo += ".txt";
        textBox6->Text = gcnew String(archivo.data());
        textBox6->Refresh();
        ofstream file;
        file.open(directorio + archivo);
        textBox7->Text = "";
        tipo_funciones func_actual;
        for (int number_of_function = funcion_inicio; number_of_function <= funcion_final; number_of_function++)
        {
            func_actual = static_cast<tipo_funciones>(number_of_function);
            file << obj.convierte_tipo_funcion_a_cadena(func_actual);
            file << ",";
            file << max_generaciones;
            file << ",";
            if (radioButton1->Checked)
            {
                file << LONG_MAX;
                file << ",";
                textBox7->Text += "Correr por generaciones\r\n";
                textBox7->Refresh();
            }
            else if (radioButton2->Checked)
            {
                if (radioButton6->Checked)
                    file << 30000;
                else if (radioButton7->Checked)
                    file << 200000;
                file << ",";
                textBox7->Text += "Correr por maximo FE\r\n";
                textBox7->Refresh();
            }
            file << dimension;
            file << ",";
            file << particulas;
            file << ",";
            file << repeticiones;
            file << ",";
            file << 0; // Imprime generacion 0-False , 1-True
            file << ",";
            file << impresion_refresh; // Imprime generacion cada cuantas generaciones 
            file << ",";
            file << 7; // Refreshing Gap
            file << ",";
            file << 0.5; // Constante de Velocidad
            file << "\n";
        }
        file.flush();
        file.close();
    }
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) 
{
    if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
    {
        textBox9->Text = openFileDialog1->FileName;
        textBox9->Refresh();
    }
    else
    {
        textBox9->Text = "No se seleccionó ningún archivo";
        textBox9->Refresh();
    }
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) 
{
    bool iniciar_datos = false;
    string archivo;
    String^ buscado = textBox9->Text;
    pin_ptr<const wchar_t> wch = PtrToStringChars(buscado);
    size_t origsize = wcslen(wch) + 1;
    const size_t newsize = origsize * 2;
    size_t convertedChars = 0;
    char* nstring = new char[newsize];
    wcstombs_s(&convertedChars, nstring, newsize, wch, _TRUNCATE);
    archivo = nstring;
    const char* archivof = archivo.c_str();
    ifstream FileParametros;
    FileParametros.open(archivof);
    textBox8->Text += gcnew String("Archivo Encontrado\r\n\r\nTrabajando...\r\n\r\n");
    textBox8->Refresh();
    string linea;
    while (getline(FileParametros, linea))
    {
        stringstream strstr(linea);
        string dato;
        int flag = 0;
        tipo_funciones funcion;
        long max_generaciones;
        long Max_FE;
        int dimension;
        int particulas;
        int repeticiones;
        bool imprime_generacion;
        int impresion_refresh;
        int refresh_m;
        double constante_velocidad;
        double espacio_busqueda_min[MAX_DIMENSIONS];
        double espacio_busqueda_max[MAX_DIMENSIONS];
        double det = 0.0;
        string filenameR;
        ofstream fileResultado;
        while (getline(strstr, dato, ','))
        {
            switch (flag)
            {
            case 0: //Nombre de la Funcion
                funcion = obj.convierte_cadena_a_nombre_de_funcion(dato);
                textBox8->Text += gcnew String("Funcion: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 1: //Maximas generaciones del algoritmo
                max_generaciones = stol(dato);
                textBox8->Text += gcnew String("Max_generaciones: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 2: // Maximas Evaluaciones de Funcion
                Max_FE = stol(dato);
                textBox8->Text += gcnew String("Max_FE: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 3: //Dimension
                dimension = stoi(dato);
                textBox8->Text += gcnew String("Dimensión: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 4:
                //particulas
                particulas = stoi(dato);
                textBox8->Text += gcnew String("Particulas: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 5://repeticiones
                textBox8->Text += gcnew String("Repeticiones: ");
                repeticiones = stoi(dato);
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 6: // Imprime generaciones 0-False, 1-True
                if (stoi(dato) == 0)
                    imprime_generacion = false;
                else
                    imprime_generacion = true;
                textBox8->Text += gcnew String("Imprime_Generacion: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 7://Cada cuantas generaciones imprime
                textBox8->Text += gcnew String("Impresion refresh: ");
                impresion_refresh = stoi(dato);
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 8: //Valor de Refresh_Gap
                refresh_m = stoi(dato);
                textBox8->Text += gcnew String("Refresh_m: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag++;
                break;
            case 9: //Valor de Constante de Velocidad
                constante_velocidad = stod(dato);
                textBox8->Text += gcnew String("Constante_velocidad: ");
                dato += "\r\n";
                textBox8->Text += gcnew String(dato.data());
                textBox8->Refresh();
                flag=0;
                det = 0.0;
                filenameR = "Resultados_D" + to_string(dimension) + "_P" + to_string(particulas) + ".txt";
                fileResultado.open(filenameR);
                fileResultado << "Función: " << obj.convierte_tipo_funcion_a_cadena(funcion);
                fileResultado << "\nDimension: " << to_string(dimension);
                fileResultado << "\nParticulas: " << to_string(particulas);
                fileResultado << "\nConstante de velocidad: " << to_string(constante_velocidad);
                fileResultado << "\nMaximas generaciones: " << to_string(max_generaciones);
                fileResultado << "\nRepeticiones: " << to_string(repeticiones);
                fileResultado.flush();
                textBox8->Text += gcnew String("\r\n\r\nRepeticion: ");
                textBox8->Refresh();
                obj.detalles_de_funcion(funcion, dimension, espacio_busqueda_min, espacio_busqueda_max);
                if (!iniciar_datos)
                {
                    iniciar_datos = true;
                    obj.inicia_datos_de_corrida_matrices_y_desplazamientos(dimension);
                }
                for (int j = 1; j <= repeticiones; j++)
                {
                    fileResultado << ("\n\nRepeticion: " + to_string(j) + "\n");
                    fileResultado.flush();
                    textBox8->Text += gcnew String(j + " ");
                    textBox8->Refresh();
                    DateTime tiempo1 = DateTime::Now;
                    fileResultado.close();
                    CLPSO(espacio_busqueda_max, espacio_busqueda_min, max_generaciones, particulas, dimension, refresh_m,
                        constante_velocidad, impresion_refresh, funcion, imprime_generacion,
                        Max_FE, filenameR);
                    DateTime tiempo2 = DateTime::Now;
                    TimeSpan total2 = TimeSpan(tiempo2.Ticks - tiempo1.Ticks);
                    fileResultado << ("Tiempo: " + to_string((float)total2.Ticks / (float)TimeSpan::TicksPerSecond) + "\n");
                    fileResultado << ("\n");
                    fileResultado << ("\n");
                    fileResultado << ("\n");
                    fileResultado.flush();
                }
                flag = 0;
                textBox8->Refresh();
                break;
            default:
                break;
            }
            
        }
    }
    }
};
}
