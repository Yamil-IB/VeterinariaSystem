#include "FormAcceso.h"
using namespace System;
using namespace System::Windows::Forms;
[STAThreadAttribute]
void Main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	SystemVETERINARIAv1::FormAcceso form;
	Application::Run(% form);
}
