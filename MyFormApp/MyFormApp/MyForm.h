#pragma once
#include <opencv2/core.hpp>
#include <opencv2/imgcodecs.hpp>
#include <opencv2/imgproc.hpp>
#include "CameraForm4.h"

using namespace cv;
namespace MyFormApp {
	using namespace System::Runtime::InteropServices;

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
	private: System::Windows::Forms::ToolStripContainer^ toolStripContainer1;
	protected:
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ fileToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ openToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ exitToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ imageToolStripMenuItem;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog;

	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::ToolStripMenuItem^ drawLineToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ drawCircleToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ convertToHSVToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ saveToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ saveAsToolStripMenuItem;
	private: System::Windows::Forms::SaveFileDialog^ saveFileDialog;
	private: System::ComponentModel::BackgroundWorker^ backgroundWorker1;
	private: System::Windows::Forms::ToolStrip^ toolStrip1;
	private: System::Windows::Forms::ToolStripButton^ Open;
	private: System::Windows::Forms::ToolStripButton^ Save;
	private: System::Windows::Forms::ToolStripButton^ SaveAs;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton1;
	private: System::Windows::Forms::ToolStripButton^ toolStripButton2;
	private: System::Windows::Forms::ToolStripSeparator^ toolStripSeparator2;
	private: System::Windows::Forms::ToolStripButton^ Camera;
	private: System::Windows::Forms::StatusStrip^ statusStrip;
	private: System::Windows::Forms::ToolStripStatusLabel^ pixelPointLabel;



	private: System::Windows::Forms::ToolStripStatusLabel^ imageSizeLabel;




	private: System::Windows::Forms::BindingSource^ bindingSource1;
	private: System::Windows::Forms::ToolStripStatusLabel^ pixelColorLabel;

	private: System::Windows::Forms::ToolStripStatusLabel^ statusLabel;







	private:
		Mat* image = new Mat();
			Bitmap^ ConvertToBitmap(Mat* img) {
			Bitmap^ bmp = gcnew Bitmap(img->cols, img->rows, Imaging::PixelFormat::Format24bppRgb);
			Rectangle rect = Rectangle(0, 0, bmp->Width, bmp->Height);
			System::Drawing::Imaging::BitmapData^ bmpData =
				bmp->LockBits(rect, System::Drawing::Imaging::ImageLockMode::ReadWrite, bmp -> PixelFormat);
		Mat matbmp(bmp->Height, bmp->Width, CV_8UC3, bmpData->Scan0.ToPointer(), bmpData->Stride);
		img->copyTo(matbmp);
		bmp->UnlockBits(bmpData);
		return bmp;
		
		}
	private: System::ComponentModel::IContainer^ components;
	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->toolStripContainer1 = (gcnew System::Windows::Forms::ToolStripContainer());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->fileToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->openToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->saveAsToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->exitToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->imageToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->drawLineToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->drawCircleToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->convertToHSVToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->toolStrip1 = (gcnew System::Windows::Forms::ToolStrip());
			this->Open = (gcnew System::Windows::Forms::ToolStripButton());
			this->Save = (gcnew System::Windows::Forms::ToolStripButton());
			this->SaveAs = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator1 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->toolStripButton1 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripButton2 = (gcnew System::Windows::Forms::ToolStripButton());
			this->toolStripSeparator2 = (gcnew System::Windows::Forms::ToolStripSeparator());
			this->Camera = (gcnew System::Windows::Forms::ToolStripButton());
			this->openFileDialog = (gcnew System::Windows::Forms::OpenFileDialog());
			this->saveFileDialog = (gcnew System::Windows::Forms::SaveFileDialog());
			this->backgroundWorker1 = (gcnew System::ComponentModel::BackgroundWorker());
			this->statusStrip = (gcnew System::Windows::Forms::StatusStrip());
			this->statusLabel = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->pixelPointLabel = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->pixelColorLabel = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->imageSizeLabel = (gcnew System::Windows::Forms::ToolStripStatusLabel());
			this->bindingSource1 = (gcnew System::Windows::Forms::BindingSource(this->components));
			this->toolStripContainer1->ContentPanel->SuspendLayout();
			this->toolStripContainer1->TopToolStripPanel->SuspendLayout();
			this->toolStripContainer1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->menuStrip1->SuspendLayout();
			this->toolStrip1->SuspendLayout();
			this->statusStrip->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->bindingSource1))->BeginInit();
			this->SuspendLayout();
			// 
			// toolStripContainer1
			// 
			// 
			// toolStripContainer1.ContentPanel
			// 
			this->toolStripContainer1->ContentPanel->Controls->Add(this->pictureBox1);
			this->toolStripContainer1->ContentPanel->Size = System::Drawing::Size(934, 397);
			this->toolStripContainer1->ContentPanel->MouseEnter += gcnew System::EventHandler(this, &MyForm::toolStripContainer1_ContentPanel_MouseEnter);
			this->toolStripContainer1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->toolStripContainer1->Location = System::Drawing::Point(0, 0);
			this->toolStripContainer1->Name = L"toolStripContainer1";
			this->toolStripContainer1->Size = System::Drawing::Size(934, 452);
			this->toolStripContainer1->TabIndex = 0;
			this->toolStripContainer1->Text = L"toolStripContainer1";
			// 
			// toolStripContainer1.TopToolStripPanel
			// 
			this->toolStripContainer1->TopToolStripPanel->Controls->Add(this->menuStrip1);
			this->toolStripContainer1->TopToolStripPanel->Controls->Add(this->toolStrip1);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Location = System::Drawing::Point(0, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(0, 0);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::AutoSize;
			this->pictureBox1->TabIndex = 1;
			this->pictureBox1->TabStop = false;
			this->pictureBox1->MouseClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseClick);
			this->pictureBox1->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseDoubleClick);
			this->pictureBox1->MouseDown += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseDown);
			this->pictureBox1->MouseEnter += gcnew System::EventHandler(this, &MyForm::pictureBox1_MouseEnter);
			this->pictureBox1->MouseLeave += gcnew System::EventHandler(this, &MyForm::pictureBox1_MouseLeave);
			this->pictureBox1->MouseMove += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseMove);
			this->pictureBox1->MouseUp += gcnew System::Windows::Forms::MouseEventHandler(this, &MyForm::pictureBox1_MouseUp);
			// 
			// menuStrip1
			// 
			this->menuStrip1->Dock = System::Windows::Forms::DockStyle::None;
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->fileToolStripMenuItem,
					this->imageToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(934, 28);
			this->menuStrip1->TabIndex = 0;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// fileToolStripMenuItem
			// 
			this->fileToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->openToolStripMenuItem,
					this->saveToolStripMenuItem, this->saveAsToolStripMenuItem, this->exitToolStripMenuItem
			});
			this->fileToolStripMenuItem->Name = L"fileToolStripMenuItem";
			this->fileToolStripMenuItem->Size = System::Drawing::Size(46, 24);
			this->fileToolStripMenuItem->Text = L"File";
			// 
			// openToolStripMenuItem
			// 
			this->openToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"openToolStripMenuItem.Image")));
			this->openToolStripMenuItem->Name = L"openToolStripMenuItem";
			this->openToolStripMenuItem->Size = System::Drawing::Size(143, 26);
			this->openToolStripMenuItem->Text = L"Open";
			this->openToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::openToolStripMenuItem_Click);
			// 
			// saveToolStripMenuItem
			// 
			this->saveToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"saveToolStripMenuItem.Image")));
			this->saveToolStripMenuItem->Name = L"saveToolStripMenuItem";
			this->saveToolStripMenuItem->Size = System::Drawing::Size(143, 26);
			this->saveToolStripMenuItem->Text = L"Save";
			this->saveToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::saveToolStripMenuItem_Click);
			// 
			// saveAsToolStripMenuItem
			// 
			this->saveAsToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"saveAsToolStripMenuItem.Image")));
			this->saveAsToolStripMenuItem->Name = L"saveAsToolStripMenuItem";
			this->saveAsToolStripMenuItem->Size = System::Drawing::Size(143, 26);
			this->saveAsToolStripMenuItem->Text = L"Save As";
			this->saveAsToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::saveAsToolStripMenuItem_Click);
			// 
			// exitToolStripMenuItem
			// 
			this->exitToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"exitToolStripMenuItem.Image")));
			this->exitToolStripMenuItem->Name = L"exitToolStripMenuItem";
			this->exitToolStripMenuItem->Size = System::Drawing::Size(143, 26);
			this->exitToolStripMenuItem->Text = L"Exit";
			this->exitToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::exitToolStripMenuItem_Click);
			// 
			// imageToolStripMenuItem
			// 
			this->imageToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->drawLineToolStripMenuItem,
					this->drawCircleToolStripMenuItem, this->convertToHSVToolStripMenuItem
			});
			this->imageToolStripMenuItem->Name = L"imageToolStripMenuItem";
			this->imageToolStripMenuItem->Size = System::Drawing::Size(65, 24);
			this->imageToolStripMenuItem->Text = L"Image";
			this->imageToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::imageToolStripMenuItem_Click);
			// 
			// drawLineToolStripMenuItem
			// 
			this->drawLineToolStripMenuItem->Name = L"drawLineToolStripMenuItem";
			this->drawLineToolStripMenuItem->Size = System::Drawing::Size(193, 26);
			this->drawLineToolStripMenuItem->Text = L"Draw Line";
			this->drawLineToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::drawLineToolStripMenuItem_Click);
			// 
			// drawCircleToolStripMenuItem
			// 
			this->drawCircleToolStripMenuItem->Name = L"drawCircleToolStripMenuItem";
			this->drawCircleToolStripMenuItem->Size = System::Drawing::Size(193, 26);
			this->drawCircleToolStripMenuItem->Text = L"Draw Circle";
			this->drawCircleToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::drawCircleToolStripMenuItem_Click);
			// 
			// convertToHSVToolStripMenuItem
			// 
			this->convertToHSVToolStripMenuItem->Name = L"convertToHSVToolStripMenuItem";
			this->convertToHSVToolStripMenuItem->Size = System::Drawing::Size(193, 26);
			this->convertToHSVToolStripMenuItem->Text = L"Convert to HSV";
			this->convertToHSVToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::convertToHSVToolStripMenuItem_Click);
			// 
			// toolStrip1
			// 
			this->toolStrip1->Dock = System::Windows::Forms::DockStyle::None;
			this->toolStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->toolStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(8) {
				this->Open, this->Save,
					this->SaveAs, this->toolStripSeparator1, this->toolStripButton1, this->toolStripButton2, this->toolStripSeparator2, this->Camera
			});
			this->toolStrip1->Location = System::Drawing::Point(4, 28);
			this->toolStrip1->Name = L"toolStrip1";
			this->toolStrip1->Size = System::Drawing::Size(199, 27);
			this->toolStrip1->TabIndex = 1;
			this->toolStrip1->Text = L"toolStrip1";
			// 
			// Open
			// 
			this->Open->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->Open->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"Open.Image")));
			this->Open->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->Open->Name = L"Open";
			this->Open->Size = System::Drawing::Size(29, 24);
			this->Open->Text = L"toolStripButton1";
			this->Open->Click += gcnew System::EventHandler(this, &MyForm::toolStripButton1_Click);
			// 
			// Save
			// 
			this->Save->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->Save->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"Save.Image")));
			this->Save->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->Save->Name = L"Save";
			this->Save->Size = System::Drawing::Size(29, 24);
			this->Save->Text = L"toolStripButton2";
			this->Save->Click += gcnew System::EventHandler(this, &MyForm::toolStripButton2_Click);
			// 
			// SaveAs
			// 
			this->SaveAs->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->SaveAs->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"SaveAs.Image")));
			this->SaveAs->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->SaveAs->Name = L"SaveAs";
			this->SaveAs->Size = System::Drawing::Size(29, 24);
			this->SaveAs->Text = L"toolStripButton3";
			this->SaveAs->Click += gcnew System::EventHandler(this, &MyForm::toolStripButton3_Click);
			// 
			// toolStripSeparator1
			// 
			this->toolStripSeparator1->Name = L"toolStripSeparator1";
			this->toolStripSeparator1->Size = System::Drawing::Size(6, 27);
			// 
			// toolStripButton1
			// 
			this->toolStripButton1->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton1.Image")));
			this->toolStripButton1->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton1->Name = L"toolStripButton1";
			this->toolStripButton1->Size = System::Drawing::Size(29, 24);
			this->toolStripButton1->Text = L"toolStripButton1";
			// 
			// toolStripButton2
			// 
			this->toolStripButton2->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->toolStripButton2->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"toolStripButton2.Image")));
			this->toolStripButton2->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->toolStripButton2->Name = L"toolStripButton2";
			this->toolStripButton2->Size = System::Drawing::Size(29, 24);
			this->toolStripButton2->Text = L"toolStripButton2";
			// 
			// toolStripSeparator2
			// 
			this->toolStripSeparator2->Name = L"toolStripSeparator2";
			this->toolStripSeparator2->Size = System::Drawing::Size(6, 27);
			// 
			// Camera
			// 
			this->Camera->DisplayStyle = System::Windows::Forms::ToolStripItemDisplayStyle::Image;
			this->Camera->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"Camera.Image")));
			this->Camera->ImageTransparentColor = System::Drawing::Color::Magenta;
			this->Camera->Name = L"Camera";
			this->Camera->Size = System::Drawing::Size(29, 24);
			this->Camera->Text = L"toolStripButton3";
			this->Camera->Click += gcnew System::EventHandler(this, &MyForm::toolStripButton3_Click_1);
			// 
			// openFileDialog
			// 
			this->openFileDialog->FileName = L"openFileDialog1";
			this->openFileDialog->Filter = L"Image files|*.jpg;*.png";
			// 
			// saveFileDialog
			// 
			this->saveFileDialog->DefaultExt = L"png";
			this->saveFileDialog->Filter = L"Image files|*.jpg;*.png";
			// 
			// statusStrip
			// 
			this->statusStrip->ImageScalingSize = System::Drawing::Size(20, 20);
			this->statusStrip->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(4) {
				this->statusLabel, this->pixelPointLabel,
					this->pixelColorLabel, this->imageSizeLabel
			});
			this->statusStrip->Location = System::Drawing::Point(0, 426);
			this->statusStrip->Name = L"statusStrip";
			this->statusStrip->Size = System::Drawing::Size(934, 26);
			this->statusStrip->TabIndex = 1;
			this->statusStrip->Text = L"statusStrip1";
			// 
			// statusLabel
			// 
			this->statusLabel->Name = L"statusLabel";
			this->statusLabel->Size = System::Drawing::Size(679, 20);
			this->statusLabel->Spring = true;
			this->statusLabel->Text = L"toolStripStatusLabel1";
			// 
			// pixelPointLabel
			// 
			this->pixelPointLabel->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pixelPointLabel.Image")));
			this->pixelPointLabel->Name = L"pixelPointLabel";
			this->pixelPointLabel->Size = System::Drawing::Size(49, 20);
			this->pixelPointLabel->Text = L"X,Y";
			this->pixelPointLabel->Visible = false;
			// 
			// pixelColorLabel
			// 
			this->pixelColorLabel->Name = L"pixelColorLabel";
			this->pixelColorLabel->Size = System::Drawing::Size(91, 20);
			this->pixelColorLabel->Text = L"RGB=(R,G,B)";
			this->pixelColorLabel->Visible = false;
			this->pixelColorLabel->MouseLeave += gcnew System::EventHandler(this, &MyForm::pixelColorLabel_MouseLeave);
			// 
			// imageSizeLabel
			// 
			this->imageSizeLabel->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"imageSizeLabel.Image")));
			this->imageSizeLabel->Name = L"imageSizeLabel";
			this->imageSizeLabel->Size = System::Drawing::Size(61, 20);
			this->imageSizeLabel->Text = L"WxH";
			this->imageSizeLabel->Visible = false;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(934, 452);
			this->Controls->Add(this->statusStrip);
			this->Controls->Add(this->toolStripContainer1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->toolStripContainer1->ContentPanel->ResumeLayout(false);
			this->toolStripContainer1->ContentPanel->PerformLayout();
			this->toolStripContainer1->TopToolStripPanel->ResumeLayout(false);
			this->toolStripContainer1->TopToolStripPanel->PerformLayout();
			this->toolStripContainer1->ResumeLayout(false);
			this->toolStripContainer1->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->toolStrip1->ResumeLayout(false);
			this->toolStrip1->PerformLayout();
			this->statusStrip->ResumeLayout(false);
			this->statusStrip->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->bindingSource1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void exitToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		Close();
	}
private:
	Bitmap^ bmp; // Declare application bitmap image
private: System::Void openToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (openFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		// Marshal the managed string to unmanaged memory.
		IntPtr stringPointer = Marshal::StringToHGlobalAnsi(openFileDialog->FileName);
		cv::String filename = (char*)stringPointer.ToPointer();
		*image = imread((char*)stringPointer.ToPointer());
		// Always free the unmanaged string.
		Marshal::FreeHGlobal(stringPointer);
		// Create Image from Mat.data
		// เอาภาพเก็บใส่ตัวแปร bmp ก่อน
		bmp = ConvertToBitmap(image);
		// แล้วค่อยเอา bmp ไปแสดงใน pictureBox
		pictureBox1->Image = bmp;
	}
}
private: System::Void drawLineToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	line(*image, cv::Point(0, 0), cv::Point(image->cols, image->rows), CV_RGB(0, 255, 0));
	bmp = ConvertToBitmap(image);
	pictureBox1->Image = bmp;
}
private: System::Void drawCircleToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	circle(*image, cv::Point(image->cols / 2, image->rows / 2), 100, CV_RGB(255, 0, 0), 3);
	bmp = ConvertToBitmap(image);
	pictureBox1->Image = bmp;
}
private: System::Void convertToHSVToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	cvtColor(*image, *image, COLOR_BGR2HSV);
	bmp = ConvertToBitmap(image);
	pictureBox1->Image = bmp;
}
private: System::Void imageToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void saveToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if (bmp != nullptr) {
		bmp->Save(openFileDialog->FileName);
	}
}
private: System::Void saveAsToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	if ((bmp != nullptr) && (saveFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK))
	{
		bmp->Save(saveFileDialog->FileName);
	}
}
private: System::Void toolStripButton1_Click(System::Object^ sender, System::EventArgs^ e) {
	/*if (openFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK)
	{
		// Marshal the managed string to unmanaged memory.
		IntPtr stringPointer = Marshal::StringToHGlobalAnsi(openFileDialog->FileName);
		cv::String filename = (char*)stringPointer.ToPointer();
		*image = imread((char*)stringPointer.ToPointer());
		// Always free the unmanaged string.
		Marshal::FreeHGlobal(stringPointer);
		// Create Image from Mat.data
		// เอาภาพเก็บใส่ตัวแปร bmp ก่อน
		bmp = ConvertToBitmap(image);
		// แล้วค่อยเอา bmp ไปแสดงใน pictureBox
		pictureBox1->Image = bmp;
		imageSizeLabel->Text = System::String::Format("{0}x{1}", bmp->Width, bmp->Height);
		imageSizeLabel->Visible = true;
	}*/
	if (openFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
		Bitmap^ image = gcnew Bitmap(openFileDialog->FileName);
		// Convert image to 24 bits RGB
		bmp = gcnew Bitmap(image->Size.Width, image->Size.Height,
			Imaging::PixelFormat::Format24bppRgb);
		bmp->SetResolution(image->HorizontalResolution, image->VerticalResolution);
		Graphics^ g = Graphics::FromImage(bmp);
		g->DrawImage(image, 0, 0);
		delete image;
		pictureBox1->Image = bmp;
		imageSizeLabel->Text = System::String::Format("{0}x{1}", bmp->Width, bmp->Height);
		imageSizeLabel->Visible = true;
	}
}
private: System::Void toolStripButton2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (bmp != nullptr) {
		bmp->Save(openFileDialog->FileName);
	}
}
private: System::Void toolStripButton3_Click(System::Object^ sender, System::EventArgs^ e) {
	if ((bmp != nullptr) && (saveFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK))
	{
		bmp->Save(saveFileDialog->FileName);
	}
}
private: System::Void toolStripButton3_Click_1(System::Object^ sender, System::EventArgs^ e) {
	CameraForm^ cameraform = gcnew CameraForm();
	cameraform->ShowDialog();
}
private: System::Void pixelPointLabel_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void pictureBox1_MouseDown(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}
private: System::Void pictureBox1_MouseDoubleClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}
private: System::Void pictureBox1_MouseClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}
private: System::Void pictureBox1_MouseUp(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
}
private: System::Void pictureBox1_MouseMove(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {
	if (bmp == nullptr) return;
	if ((e->X >= 0) && (e->X < bmp->Width) && (e->Y >= 0) && (e->Y < bmp->Height)) {
		pixelPointLabel->Text = System::String::Format("{0}, {1}", e->X, e->Y);
		Color c = bmp->GetPixel(e->X, e->Y);
		pixelColorLabel->Text = System::String::Format("RGB=[{0}, {1}, {2}]", c.R, c.G, c.B);
	}
}
private: System::Void pictureBox1_MouseLeave(System::Object^ sender, System::EventArgs^ e) {
	pixelPointLabel->Visible = false;
	pixelColorLabel->Visible = false;
}
/*private: System::Void toolStripContainer1_ContentPanel_MouseEnter(System::Object^ sender, System::EventArgs^ e) {
	pixelPointLabel->Visible = true;
	pixelColorLabel->Visible = true;
}
private: System::Void pixelColorLabel_MouseLeave(System::Object^ sender, System::EventArgs^ e) {
	pixelPointLabel->Visible = false;
	pixelColorLabel->Visible = false;
}*/
private: System::Void pictureBox1_MouseEnter(System::Object^ sender, System::EventArgs^ e) {
	pixelPointLabel->Visible = true;
	pixelColorLabel->Visible = true;
}
};
}
