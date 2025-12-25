#pragma once
#include <opencv2/videoio.hpp>
#include <opencv2/opencv.hpp>
using namespace System::Drawing::Imaging;
using namespace cv;
namespace MyFormApp {
	using namespace System::Drawing::Imaging;
	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for CameraForm
	/// </summary>
	public ref class CameraForm : public System::Windows::Forms::Form
	{
	public:
		CameraForm(void)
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
		~CameraForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::SplitContainer^ splitContainer1;
	protected:
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	protected: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Button^ startButton;
	protected:
	private:

	private:

	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Button^ hsvButton;
	private: System::Windows::Forms::Button^ grayButton;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->splitContainer1 = (gcnew System::Windows::Forms::SplitContainer());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->hsvButton = (gcnew System::Windows::Forms::Button());
			this->grayButton = (gcnew System::Windows::Forms::Button());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->startButton = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->splitContainer1))->BeginInit();
			this->splitContainer1->Panel1->SuspendLayout();
			this->splitContainer1->Panel2->SuspendLayout();
			this->splitContainer1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// splitContainer1
			// 
			this->splitContainer1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->splitContainer1->Location = System::Drawing::Point(0, 0);
			this->splitContainer1->Name = L"splitContainer1";
			// 
			// splitContainer1.Panel1
			// 
			this->splitContainer1->Panel1->Controls->Add(this->pictureBox1);
			// 
			// splitContainer1.Panel2
			// 
			this->splitContainer1->Panel2->Controls->Add(this->hsvButton);
			this->splitContainer1->Panel2->Controls->Add(this->grayButton);
			this->splitContainer1->Panel2->Controls->Add(this->label6);
			this->splitContainer1->Panel2->Controls->Add(this->label5);
			this->splitContainer1->Panel2->Controls->Add(this->label4);
			this->splitContainer1->Panel2->Controls->Add(this->label3);
			this->splitContainer1->Panel2->Controls->Add(this->label2);
			this->splitContainer1->Panel2->Controls->Add(this->startButton);
			this->splitContainer1->Panel2->Controls->Add(this->label1);
			this->splitContainer1->Size = System::Drawing::Size(797, 493);
			this->splitContainer1->SplitterDistance = 472;
			this->splitContainer1->TabIndex = 0;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->pictureBox1->Location = System::Drawing::Point(0, 0);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(472, 493);
			this->pictureBox1->TabIndex = 0;
			this->pictureBox1->TabStop = false;
			// 
			// hsvButton
			// 
			this->hsvButton->Location = System::Drawing::Point(172, 244);
			this->hsvButton->Name = L"hsvButton";
			this->hsvButton->Size = System::Drawing::Size(80, 34);
			this->hsvButton->TabIndex = 8;
			this->hsvButton->Text = L"HSV";
			this->hsvButton->UseVisualStyleBackColor = true;
			this->hsvButton->Click += gcnew System::EventHandler(this, &CameraForm::hsvButton_Click);
			// 
			// grayButton
			// 
			this->grayButton->Location = System::Drawing::Point(64, 244);
			this->grayButton->Name = L"grayButton";
			this->grayButton->Size = System::Drawing::Size(75, 34);
			this->grayButton->TabIndex = 7;
			this->grayButton->Text = L"gray";
			this->grayButton->UseVisualStyleBackColor = true;
			this->grayButton->Click += gcnew System::EventHandler(this, &CameraForm::grayButton_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(61, 465);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(36, 16);
			this->label6->TabIndex = 6;
			this->label6->Text = L"FPS:";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(22, 446);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(75, 16);
			this->label5->TabIndex = 5;
			this->label5->Text = L"Image size:";
			this->label5->Click += gcnew System::EventHandler(this, &CameraForm::label5_Click);
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(105, 465);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(0, 16);
			this->label4->TabIndex = 4;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(105, 447);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(0, 16);
			this->label3->TabIndex = 3;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label2->Location = System::Drawing::Point(86, 66);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(166, 38);
			this->label2->TabIndex = 2;
			this->label2->Text = L"Name: Saleem Sewiset\r\nID: 6710110659\r\n";
			this->label2->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			// 
			// startButton
			// 
			this->startButton->Location = System::Drawing::Point(218, 447);
			this->startButton->Name = L"startButton";
			this->startButton->Size = System::Drawing::Size(91, 34);
			this->startButton->TabIndex = 1;
			this->startButton->Text = L"Start";
			this->startButton->UseVisualStyleBackColor = true;
			this->startButton->Click += gcnew System::EventHandler(this, &CameraForm::startButton_Click);
			// 
			// label1
			// 
			this->label1->Anchor = System::Windows::Forms::AnchorStyles::Right;
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Tai Le", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(38, 30);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(244, 26);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Work 4: Camera Preview";
			this->label1->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->label1->Click += gcnew System::EventHandler(this, &CameraForm::ImageSizeLabel_Click);
			// 
			// CameraForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(797, 493);
			this->Controls->Add(this->splitContainer1);
			this->Name = L"CameraForm";
			this->Text = L"CameraForm";
			this->splitContainer1->Panel1->ResumeLayout(false);
			this->splitContainer1->Panel2->ResumeLayout(false);
			this->splitContainer1->Panel2->PerformLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->splitContainer1))->EndInit();
			this->splitContainer1->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
		private: Bitmap^ bmp;
		private: bool isStart = false;
		private: VideoCapture* capture = nullptr;
		private: bool isGray = false;
		private: bool isHSV = false;
	
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e)
	{
	}
	private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e)
	{
	}
	private: System::Void ImageSizeLabel_Click(System::Object^ sender, System::EventArgs^ e)
	{
	}

	private: System::Void startButton_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (isStart) {
			isStart = false;
			startButton->Text = "Start";
			return;
		}
		// สร้าง VideoCapture
		VideoCapture capture(0);
		if (!capture.isOpened()) {
			MessageBox::Show("Failed to open camera!", "Error", MessageBoxButtons::OK,
				MessageBoxIcon::Error);
			return;
		}
		// อ่านข้อมูลความกว้าง ความสูง และ FPS ของกล้อง
		int capWidth = (int)capture.get(cv::CAP_PROP_FRAME_WIDTH);
		int capHeight = (int)capture.get(cv::CAP_PROP_FRAME_HEIGHT);
		int capFPS = (int)capture.get(cv::CAP_PROP_FPS);
		label3->Text = System::String::Format("{0:D}x{1:D}", capWidth, capHeight);
		label4->Text = System::String::Format("{0:D}", capFPS);
		// สร้าง Bitmap เพื ่อเก็บข้อมูลภาพเป็นพิกเซลเพื ่อรองรับภาพจากกล้อง หรือการประมวลผลจากOpenCV เพื ่อใช้แสดงผลบน Picbox
		isStart = true;
		Bitmap^ bmp = gcnew Bitmap(capWidth, capHeight, PixelFormat::Format24bppRgb);
		Rectangle rect = Rectangle(0, 0, bmp->Width, bmp->Height);
		startButton->Text = "Stop";
		while (isStart) {
			// ล็อก Bitmapล็อกหน่วยความจ าของภาพ Bitmap เพื่อให้โปรแกรมสามารถเขียนข้อมูลพิกเซลลงไปได้โดยตรงและรวดเร็ว
			BitmapData^ bmpData = bmp->LockBits(rect, ImageLockMode::WriteOnly, bmp->PixelFormat);
			// เข้าถึงข้อมูล BitmapData เช่น Stride
			int stride = bmpData->Stride;
			// สร้าง OpenCV Mat
			Mat image(bmp->Height, bmp->Width, CV_8UC3, bmpData->Scan0.ToPointer(), stride);
			// อ่านเฟรมจากกล้อง
			if (!capture.read(image)) {
				MessageBox::Show("Failed to capture frame!", "Error", MessageBoxButtons::OK,
					MessageBoxIcon::Error);
				isStart = false;
				break;
			}
			cv::flip(image, image, 1);   // mirror ซ้าย–ขวา
			//grayscale
			if (isGray) {
				Mat gray;
				cvtColor(image, gray, COLOR_BGR2GRAY);
				cvtColor(gray, image, COLOR_GRAY2BGR); // แปลงกลับให้เป็น 3 channel
			}
			if (isHSV) {
				cv::Mat hsv;
				cv::Mat ch[3];
				cv::cvtColor(image, hsv, cv::COLOR_BGR2HSV);
				cv::split(hsv, ch);
				ch[1] = cv::Mat::ones(ch[1].size(), ch[1].type()) * 255;
				ch[2] = cv::Mat::ones(ch[2].size(), ch[2].type()) * 255;
				cv::merge(ch, 3, hsv);
				cv::cvtColor(hsv, image, cv::COLOR_HSV2BGR);
			}
			// ปลดล็อก Bitmap
			bmp->UnlockBits(bmpData);
			// อัปเดตรูปภาพใน PictureBox
			pictureBox1->Image = bmp;
			Application::DoEvents();
		}
		// ปิด VideoCapture
		capture.release();
		startButton->Text = "Start";
	}
	private: System::Void label5_Click(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void grayButton_Click(System::Object^ sender, System::EventArgs^ e) {
	isGray = !isGray;
	if (isGray)
		grayButton->Text = "Color";
	else
		grayButton->Text = "Gray";
}
private: System::Void hsvButton_Click(System::Object^ sender, System::EventArgs^ e) {
	isHSV = !isHSV;
	if (isHSV)
		hsvButton->Text = "Color";
	else
		hsvButton->Text = "HSV";
}
};
}