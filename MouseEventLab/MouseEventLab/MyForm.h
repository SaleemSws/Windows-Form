#pragma once

namespace MouseEventLab {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}

		// ประกาศตัวแปร Controls
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::ComponentModel::Container^ components;

		   // ตัวแปรสำหรับ Logic การวาดภาพ
	private:
		bool isDragging = false;       // ตรวจสอบสถานะการกดค้าง
	private: System::Windows::Forms::Label^ label3;
		   System::Drawing::Point startPoint; // จุดเริ่มต้น

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// pictureBox1
			// 
			this->pictureBox1->BackColor = System::Drawing::SystemColors::ActiveBorder;
			this->pictureBox1->Location = System::Drawing::Point(12, 71);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(827, 419);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->Click += gcnew System::EventHandler(this, &MyForm::pictureBox1_Click);
			this->pictureBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseClick);
			this->pictureBox1->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseDoubleClick);
			this->pictureBox1->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseDown);
			this->pictureBox1->MouseEnter += gcnew System::EventHandler(this, &MyForm::pictureBox1_MouseEnter);
			this->pictureBox1->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseMove);
			this->pictureBox1->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseUp);
			this->pictureBox1->MouseWheel += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseWheel);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 10.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(26, 9);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(86, 25);
			this->label1->TabIndex = 1;
			this->label1->Text = L"Position";
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(222)));
			this->label2->Location = System::Drawing::Point(454, 9);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(63, 20);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Status";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->Location = System::Drawing::Point(454, 39);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(111, 20);
			this->label3->TabIndex = 3;
			this->label3->Text = L"Status Click";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(851, 501);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->pictureBox1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// --- Event Handlers ---

	private: System::Void pictureBox1_Click(System::Object^ sender, System::EventArgs^ e) {
	}

		   // MouseDown: เริ่มกด
	private: System::Void pictureBox1_MouseDown(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		if (e->Button == System::Windows::Forms::MouseButtons::Left) {
			isDragging = true;
			startPoint = e->Location;
			label2->Text = "Mouse Down at: " + e->X + ", " + e->Y;
		}
	}

		   // MouseMove: ขยับเมาส์ / วาดภาพ
	private: System::Void pictureBox1_MouseMove(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		label1->Text = "Mouse Move: X=" + e->X + ", Y=" + e->Y;

		if (isDragging) {
			Graphics^ g = pictureBox1->CreateGraphics();
			Pen^ p = gcnew Pen(Color::Red, 2);
			g->DrawLine(p, startPoint, e->Location);
			startPoint = e->Location;
			delete p;
			delete g;
		}
	}

		   // MouseUp: ปล่อยเมาส์
	private: System::Void pictureBox1_MouseUp(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		isDragging = false;
		label2->Text = "Mouse Up (Released)";
	}

		   // MouseClick: คลิก (ต้องมือนิ่งๆ)
	private: System::Void pictureBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		label3->Text = "Mouse Clicked at: " + e->Location;
	}

		   // MouseDoubleClick: ดับเบิ้ลคลิก
	private: System::Void pictureBox1_MouseDoubleClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		pictureBox1->BackColor = System::Drawing::Color::Yellow;
		label3->Text = "Mouse Double Clicked!";
	}

		   // MouseEnter: เมาส์เข้าพื้นที่ -> สั่งให้ Focus เพื่อให้ MouseWheel ทำงาน
	private: System::Void pictureBox1_MouseEnter(System::Object^ sender, System::EventArgs^ e) {
		this->pictureBox1->Focus();
	}

		   // MouseWheel: หมุนลูกกลิ้ง
	private: System::Void pictureBox1_MouseWheel(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
		if (e->Delta > 0) {
			// เลื่อนขึ้น -> ขยาย
			pictureBox1->Width += 10;
			pictureBox1->Height += 10;
			label2->Text = "Mouse Wheel: Zoom In";
		}
		else {
			// เลื่อนลง -> ย่อ
			pictureBox1->Width -= 10;
			pictureBox1->Height -= 10;
			label2->Text = "Mouse Wheel: Zoom Out";
		}
	}

	private: System::Void lblStatus_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void pictureBox1_DragEnter(System::Object^ sender, System::Windows::Forms::DragEventArgs^ e) {
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
};
}