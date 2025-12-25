#include "MyForm.h" // ชื่อไฟล์ Header ของคุณ

using namespace System;
using namespace System::Windows::Forms;

[STAThread]
void Main(array<String^>^ args) {
    Application::EnableVisualStyles();
    Application::SetCompatibleTextRenderingDefault(false);
    MouseEventLab::MyForm form; // เปลี่ยน MouseEventLab เป็นชื่อ Namespace ของคุณ
    Application::Run(% form);
}