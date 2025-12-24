#include "MyForm.h" 

using namespace System;
using namespace System::Windows::Forms;

[STAThreadAttribute]
void Main(array<String^>^ args) { // Зверніть увагу: назва "Main" з великої літери
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);

	// Важливо: замініть 'Lab8' на назву вашого проекту (Project Name)
	lab8::MyForm form;
	Application::Run(% form);
}