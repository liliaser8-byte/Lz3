#pragma once
#include <cmath>

namespace Lz3 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::RichTextBox^ richTextBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::PictureBox^ pictureBox2;


	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::RichTextBox^ richTextBox2;
	private: System::Windows::Forms::TextBox^ textBox4;
	private: System::Windows::Forms::TextBox^ textBox3;
	private: System::Windows::Forms::TextBox^ textBox2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ button6;
	private: System::Windows::Forms::Button^ button5;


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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->richTextBox1 = (gcnew System::Windows::Forms::RichTextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->button6 = (gcnew System::Windows::Forms::Button());
			this->button5 = (gcnew System::Windows::Forms::Button());
			this->textBox4 = (gcnew System::Windows::Forms::TextBox());
			this->textBox3 = (gcnew System::Windows::Forms::TextBox());
			this->textBox2 = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->richTextBox2 = (gcnew System::Windows::Forms::RichTextBox());
			this->pictureBox2 = (gcnew System::Windows::Forms::PictureBox());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->tabPage2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->BeginInit();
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
			this->tabControl1->Size = System::Drawing::Size(920, 504);
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->BackColor = System::Drawing::Color::Beige;
			this->tabPage1->Controls->Add(this->button3);
			this->tabPage1->Controls->Add(this->button2);
			this->tabPage1->Controls->Add(this->label1);
			this->tabPage1->Controls->Add(this->textBox1);
			this->tabPage1->Controls->Add(this->richTextBox1);
			this->tabPage1->Controls->Add(this->button1);
			this->tabPage1->Controls->Add(this->pictureBox1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(912, 475);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"Завдання 1";
			// 
			// button3
			// 
			this->button3->BackColor = System::Drawing::Color::OldLace;
			this->button3->Location = System::Drawing::Point(507, 369);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(138, 39);
			this->button3->TabIndex = 6;
			this->button3->Text = L"Очистити";
			this->button3->UseVisualStyleBackColor = false;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// button2
			// 
			this->button2->BackColor = System::Drawing::Color::OldLace;
			this->button2->Location = System::Drawing::Point(289, 369);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(138, 39);
			this->button2->TabIndex = 5;
			this->button2->Text = L"Вихід";
			this->button2->UseVisualStyleBackColor = false;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(99, 108);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(83, 16);
			this->label1->TabIndex = 4;
			this->label1->Text = L"Сума чисел";
			// 
			// textBox1
			// 
			this->textBox1->BackColor = System::Drawing::SystemColors::InactiveBorder;
			this->textBox1->Location = System::Drawing::Point(350, 191);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 22);
			this->textBox1->TabIndex = 3;
			// 
			// richTextBox1
			// 
			this->richTextBox1->BackColor = System::Drawing::SystemColors::InactiveBorder;
			this->richTextBox1->Location = System::Drawing::Point(47, 162);
			this->richTextBox1->Name = L"richTextBox1";
			this->richTextBox1->Size = System::Drawing::Size(190, 202);
			this->richTextBox1->TabIndex = 2;
			this->richTextBox1->Text = L"";
			// 
			// button1
			// 
			this->button1->BackColor = System::Drawing::Color::OldLace;
			this->button1->Location = System::Drawing::Point(330, 108);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(138, 41);
			this->button1->TabIndex = 1;
			this->button1->Text = L"Обчислити";
			this->button1->UseVisualStyleBackColor = false;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(72, 35);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(676, 27);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::StretchImage;
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// tabPage2
			// 
			this->tabPage2->BackColor = System::Drawing::Color::MediumTurquoise;
			this->tabPage2->Controls->Add(this->button6);
			this->tabPage2->Controls->Add(this->button5);
			this->tabPage2->Controls->Add(this->textBox4);
			this->tabPage2->Controls->Add(this->textBox3);
			this->tabPage2->Controls->Add(this->textBox2);
			this->tabPage2->Controls->Add(this->label4);
			this->tabPage2->Controls->Add(this->label3);
			this->tabPage2->Controls->Add(this->label2);
			this->tabPage2->Controls->Add(this->button4);
			this->tabPage2->Controls->Add(this->richTextBox2);
			this->tabPage2->Controls->Add(this->pictureBox2);
			this->tabPage2->ForeColor = System::Drawing::SystemColors::ControlText;
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(912, 475);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"Завдання 2";
			this->tabPage2->Click += gcnew System::EventHandler(this, &MyForm::tabPage2_Click);
			// 
			// button6
			// 
			this->button6->BackColor = System::Drawing::Color::Azure;
			this->button6->Location = System::Drawing::Point(460, 378);
			this->button6->Name = L"button6";
			this->button6->Size = System::Drawing::Size(128, 42);
			this->button6->TabIndex = 12;
			this->button6->Text = L"Вихід";
			this->button6->UseVisualStyleBackColor = false;
			this->button6->Click += gcnew System::EventHandler(this, &MyForm::button6_Click);
			// 
			// button5
			// 
			this->button5->BackColor = System::Drawing::Color::Azure;
			this->button5->Location = System::Drawing::Point(50, 365);
			this->button5->Name = L"button5";
			this->button5->Size = System::Drawing::Size(124, 42);
			this->button5->TabIndex = 11;
			this->button5->Text = L"Очистити";
			this->button5->UseVisualStyleBackColor = false;
			this->button5->Click += gcnew System::EventHandler(this, &MyForm::button5_Click);
			// 
			// textBox4
			// 
			this->textBox4->BackColor = System::Drawing::Color::Azure;
			this->textBox4->Location = System::Drawing::Point(140, 246);
			this->textBox4->Name = L"textBox4";
			this->textBox4->Size = System::Drawing::Size(100, 22);
			this->textBox4->TabIndex = 10;
			// 
			// textBox3
			// 
			this->textBox3->BackColor = System::Drawing::Color::Azure;
			this->textBox3->Location = System::Drawing::Point(140, 182);
			this->textBox3->Name = L"textBox3";
			this->textBox3->Size = System::Drawing::Size(100, 22);
			this->textBox3->TabIndex = 9;
			// 
			// textBox2
			// 
			this->textBox2->BackColor = System::Drawing::Color::LightCyan;
			this->textBox2->Location = System::Drawing::Point(140, 123);
			this->textBox2->Name = L"textBox2";
			this->textBox2->Size = System::Drawing::Size(100, 22);
			this->textBox2->TabIndex = 8;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(37, 249);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(51, 16);
			this->label4->TabIndex = 7;
			this->label4->Text = L"Крок h:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(34, 182);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(70, 16);
			this->label3->TabIndex = 6;
			this->label3->Text = L"Кінцеве x:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(34, 123);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(91, 16);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Початкове x:";
			// 
			// button4
			// 
			this->button4->BackColor = System::Drawing::Color::Azure;
			this->button4->Location = System::Drawing::Point(261, 309);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(145, 43);
			this->button4->TabIndex = 2;
			this->button4->Text = L"Табулювати";
			this->button4->UseVisualStyleBackColor = false;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm::button4_Click);
			// 
			// richTextBox2
			// 
			this->richTextBox2->BackColor = System::Drawing::Color::Azure;
			this->richTextBox2->Location = System::Drawing::Point(492, 79);
			this->richTextBox2->Name = L"richTextBox2";
			this->richTextBox2->Size = System::Drawing::Size(339, 273);
			this->richTextBox2->TabIndex = 1;
			this->richTextBox2->Text = L"";
			// 
			// pictureBox2
			// 
			this->pictureBox2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox2.Image")));
			this->pictureBox2->Location = System::Drawing::Point(37, 36);
			this->pictureBox2->Name = L"pictureBox2";
			this->pictureBox2->Size = System::Drawing::Size(680, 27);
			this->pictureBox2->SizeMode = System::Windows::Forms::PictureBoxSizeMode::AutoSize;
			this->pictureBox2->TabIndex = 0;
			this->pictureBox2->TabStop = false;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(920, 504);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"Lz 3";
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->tabPage1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->tabPage2->ResumeLayout(false);
			this->tabPage2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox2))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int i, k;
		k = 0; // лічильник для кількості знайдених чисел

		// Очищаємо текстове поле перед новим обчисленням (необов'язково, але зручно)
		richTextBox1->Clear();

		// Перебираємо всі тризначні числа
		for (i = 100; i <= 999; i++)
		{
			// Перевіряємо умову: ділиться на 4 І ділиться на 5 (без остачі)
			if (i % 4 == 0 && i % 5 == 0)
			{
				// Виводимо знайдене число у RichTextBox з переходом на новий рядок
				richTextBox1->AppendText(Convert::ToString(i) + "\r\n");
				k++; // Збільшуємо лічильник
			}
		}

		// Виводимо загальну кількість таких чисел у звичайний TextBox
		textBox1->Text = "k=" + Convert::ToString(k);
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close(); // Ця команда закриває поточну форму і завершує програму
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	// Очищаємо велике поле зі списком чисел
	richTextBox1->Clear();

	// Очищаємо маленьке поле з результатом (кількістю)
	textBox1->Clear();

}
private: System::Void tabPage2_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	// Очищаємо поле перед новим виведенням
	richTextBox2->Clear();

	try {
		// Зчитуємо текст із полів і перетворюємо його на дробові числа (тип double)
		double x_start = Convert::ToDouble(textBox2->Text);
		double x_end = Convert::ToDouble(textBox3->Text);
		double h = Convert::ToDouble(textBox4->Text);

		// Додаємо "шапку" таблиці
		richTextBox2->AppendText(" x \t\t y1 \t\t y2 \r\n");
		richTextBox2->AppendText("--------------------------------------------------\r\n");

		double y1, y2;

		// Цикл починається з x_start і йде до x_end
		// Додаємо маленьке значення (h / 10.0) до кінця, щоб через машинну похибку 
		// дробових чисел останнє значення не загубилося
		for (double x = x_start; x <= x_end + (h / 10.0); x += h)
		{
			// Обчислюємо першу функцію
			y1 = Math::Pow(Math::Sin(x), 2) * Math::Cos(x - Math::PI);

			// Обчислюємо другу функцію (додано перевірку на ділення на нуль для безпеки)
			if (x == 0) {
				richTextBox2->AppendText(String::Format("{0:F1} \t\t {1:F4} \t\t Ділення на 0\r\n", x, y1));
			}
			else {
				y2 = Math::Cos(x) / x;
				richTextBox2->AppendText(String::Format("{0:F1} \t\t {1:F4} \t\t {2:F4}\r\n", x, y1, y2));
			}
		}
	}
	catch (Exception^ ex) {
		// Якщо користувач залишить поле порожнім або введе літери замість чисел,
		// програма не "вилетить", а покаже віконце з помилкою.
		MessageBox::Show("Будь ласка, введіть коректні числа в усі поля!", "Помилка введення");
	}
	}
private: System::Void button5_Click(System::Object^ sender, System::EventArgs^ e) {
	// Очищаємо велике поле з таблицею результатів
	richTextBox1->Clear();

	// Очищаємо поля для введення початкових даних
	textBox2->Clear();
	textBox3->Clear();
	textBox4->Clear();

	// Додатковий зручний штрих: автоматично ставимо курсор 
	// у перше поле (Початкове x), щоб користувач міг одразу вводити нові числа
	textBox2->Focus();
}
private: System::Void button6_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close(); // Ця команда закриває поточну форму і завершує програму
}
};
}
