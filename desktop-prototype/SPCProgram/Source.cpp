#include "MyForm.h"

using namespace System;
using namespace System::Windows::Forms;
using namespace SPCProgram;

[STAThreadAttribute]
int main(array<String^>^ args) {
	Application::SetCompatibleTextRenderingDefault(false);
	Application::EnableVisualStyles();
	SPCProgram::MyForm form;
	Application::Run(% form);

	return 0;
}