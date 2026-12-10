#include <clocale>
#include "MainForm.h"

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
int main()
{
    setlocale(LC_ALL, "Ukrainian");

    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);

    if (!Dictionary::Instance().Load("dictionary.txt"))
    {
        MessageBox::Show(L"Не знайдено файл словника dictionary.txt", L"Помилка");
        return 1;
    }

    Application::Run(gcnew UaEnTranslator::MainForm());
    return 0;
}
