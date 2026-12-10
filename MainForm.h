#pragma once

#include <msclr/marshal_cppstd.h>
#include "Dictionary.h"
#include "Translator.h"

namespace UaEnTranslator {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			ShowWordCount();
		}

	protected:
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ labelInput;
	private: System::Windows::Forms::TextBox^ textBoxInput;
	private: System::Windows::Forms::Button^ buttonTranslate;
	private: System::Windows::Forms::Label^ labelOutput;
	private: System::Windows::Forms::TextBox^ textBoxOutput;
	private: System::Windows::Forms::Label^ labelStatus;
	private: System::Windows::Forms::GroupBox^ groupBoxAdd;
	private: System::Windows::Forms::Label^ labelUkrainian;
	private: System::Windows::Forms::TextBox^ textBoxUkrainian;
	private: System::Windows::Forms::Label^ labelEnglish;
	private: System::Windows::Forms::TextBox^ textBoxEnglish;
	private: System::Windows::Forms::Button^ buttonAdd;

	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->labelInput = (gcnew System::Windows::Forms::Label());
			this->textBoxInput = (gcnew System::Windows::Forms::TextBox());
			this->buttonTranslate = (gcnew System::Windows::Forms::Button());
			this->labelOutput = (gcnew System::Windows::Forms::Label());
			this->textBoxOutput = (gcnew System::Windows::Forms::TextBox());
			this->labelStatus = (gcnew System::Windows::Forms::Label());
			this->groupBoxAdd = (gcnew System::Windows::Forms::GroupBox());
			this->labelUkrainian = (gcnew System::Windows::Forms::Label());
			this->textBoxUkrainian = (gcnew System::Windows::Forms::TextBox());
			this->labelEnglish = (gcnew System::Windows::Forms::Label());
			this->textBoxEnglish = (gcnew System::Windows::Forms::TextBox());
			this->buttonAdd = (gcnew System::Windows::Forms::Button());
			this->groupBoxAdd->SuspendLayout();
			this->SuspendLayout();
			this->labelInput->AutoSize = true;
			this->labelInput->Location = System::Drawing::Point(12, 12);
			this->labelInput->Name = L"labelInput";
			this->labelInput->Size = System::Drawing::Size(129, 16);
			this->labelInput->TabIndex = 0;
			this->labelInput->Text = L"Український текст:";
			this->textBoxInput->Location = System::Drawing::Point(12, 32);
			this->textBoxInput->Multiline = true;
			this->textBoxInput->Name = L"textBoxInput";
			this->textBoxInput->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBoxInput->Size = System::Drawing::Size(560, 90);
			this->textBoxInput->TabIndex = 1;
			this->buttonTranslate->Location = System::Drawing::Point(40, 128);
			this->buttonTranslate->Name = L"buttonTranslate";
			this->buttonTranslate->Size = System::Drawing::Size(130, 32);
			this->buttonTranslate->TabIndex = 2;
			this->buttonTranslate->Text = L"Перекласти";
			this->buttonTranslate->UseVisualStyleBackColor = true;
			this->buttonTranslate->Click += gcnew System::EventHandler(this, &MainForm::buttonTranslate_Click);
			this->labelOutput->AutoSize = true;
			this->labelOutput->Location = System::Drawing::Point(12, 172);
			this->labelOutput->Name = L"labelOutput";
			this->labelOutput->Size = System::Drawing::Size(158, 16);
			this->labelOutput->TabIndex = 3;
			this->labelOutput->Text = L"Переклад англійською:";
			this->textBoxOutput->Location = System::Drawing::Point(12, 192);
			this->textBoxOutput->Multiline = true;
			this->textBoxOutput->Name = L"textBoxOutput";
			this->textBoxOutput->ReadOnly = true;
			this->textBoxOutput->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->textBoxOutput->Size = System::Drawing::Size(560, 90);
			this->textBoxOutput->TabIndex = 4;
			this->labelStatus->AutoSize = true;
			this->labelStatus->Location = System::Drawing::Point(12, 290);
			this->labelStatus->Name = L"labelStatus";
			this->labelStatus->Size = System::Drawing::Size(0, 16);
			this->labelStatus->TabIndex = 5;
			this->groupBoxAdd->Controls->Add(this->labelUkrainian);
			this->groupBoxAdd->Controls->Add(this->textBoxUkrainian);
			this->groupBoxAdd->Controls->Add(this->labelEnglish);
			this->groupBoxAdd->Controls->Add(this->textBoxEnglish);
			this->groupBoxAdd->Controls->Add(this->buttonAdd);
			this->groupBoxAdd->Location = System::Drawing::Point(12, 318);
			this->groupBoxAdd->Name = L"groupBoxAdd";
			this->groupBoxAdd->Size = System::Drawing::Size(560, 100);
			this->groupBoxAdd->TabIndex = 6;
			this->groupBoxAdd->TabStop = false;
			this->groupBoxAdd->Text = L"Додати слово до словника";
			this->labelUkrainian->AutoSize = true;
			this->labelUkrainian->Location = System::Drawing::Point(10, 28);
			this->labelUkrainian->Name = L"labelUkrainian";
			this->labelUkrainian->Size = System::Drawing::Size(82, 16);
			this->labelUkrainian->TabIndex = 0;
			this->labelUkrainian->Text = L"Українське:";
			this->textBoxUkrainian->Location = System::Drawing::Point(100, 25);
			this->textBoxUkrainian->Name = L"textBoxUkrainian";
			this->textBoxUkrainian->Size = System::Drawing::Size(160, 22);
			this->textBoxUkrainian->TabIndex = 1;
			this->labelEnglish->AutoSize = true;
			this->labelEnglish->Location = System::Drawing::Point(280, 28);
			this->labelEnglish->Name = L"labelEnglish";
			this->labelEnglish->Size = System::Drawing::Size(81, 16);
			this->labelEnglish->TabIndex = 2;
			this->labelEnglish->Text = L"Англійське:";
			this->textBoxEnglish->Location = System::Drawing::Point(367, 28);
			this->textBoxEnglish->Name = L"textBoxEnglish";
			this->textBoxEnglish->Size = System::Drawing::Size(165, 22);
			this->textBoxEnglish->TabIndex = 3;
			this->buttonAdd->Location = System::Drawing::Point(10, 58);
			this->buttonAdd->Name = L"buttonAdd";
			this->buttonAdd->Size = System::Drawing::Size(130, 30);
			this->buttonAdd->TabIndex = 4;
			this->buttonAdd->Text = L"Додати";
			this->buttonAdd->UseVisualStyleBackColor = true;
			this->buttonAdd->Click += gcnew System::EventHandler(this, &MainForm::buttonAdd_Click);
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(584, 431);
			this->Controls->Add(this->labelInput);
			this->Controls->Add(this->textBoxInput);
			this->Controls->Add(this->buttonTranslate);
			this->Controls->Add(this->labelOutput);
			this->Controls->Add(this->textBoxOutput);
			this->Controls->Add(this->labelStatus);
			this->Controls->Add(this->groupBoxAdd);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MainForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Перекладач з української на англійську";
			this->groupBoxAdd->ResumeLayout(false);
			this->groupBoxAdd->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: void ShowWordCount()
	{
		labelStatus->Text = L"Слів у словнику: " + Convert::ToString(Dictionary::Instance().Count());
	}

	private: System::Void buttonTranslate_Click(System::Object^ sender, System::EventArgs^ e)
	{
		wstring text = msclr::interop::marshal_as<wstring>(textBoxInput->Text);

		if (Trim(text).empty())
		{
			MessageBox::Show(L"Введіть текст для перекладу.", L"Помилка");
			return;
		}

		Translator translator;
		wstring result = translator.Translate(text);
		textBoxOutput->Text = gcnew String(result.c_str());

		if (translator.UnknownCount() == 0)
		{
			labelStatus->Text = L"Всі слова знайдено у словнику.";
		}
		else
		{
			labelStatus->Text = L"Не знайдено у словнику: " + Convert::ToString(translator.UnknownCount()) + L" слів.";
		}
	}

	private: System::Void buttonAdd_Click(System::Object^ sender, System::EventArgs^ e)
	{
		wstring ukrainian = msclr::interop::marshal_as<wstring>(textBoxUkrainian->Text);
		wstring english = msclr::interop::marshal_as<wstring>(textBoxEnglish->Text);

		if (Trim(ukrainian).empty() || Trim(english).empty())
		{
			MessageBox::Show(L"Заповніть обидва поля.", L"Помилка");
			return;
		}

		Dictionary::Instance().Add(ukrainian, english);
		textBoxUkrainian->Clear();
		textBoxEnglish->Clear();
		ShowWordCount();
		MessageBox::Show(L"Слово додано до словника.", L"Готово");
	}
	};
}
