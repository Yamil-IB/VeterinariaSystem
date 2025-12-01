#pragma once

using namespace System;
using namespace std;
using namespace ClassLibraryVeterinaria;



namespace SystemVETERINARIAv1 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	

	/// <summary>
	/// Resumen de FormMenu
	/// </summary>
	public ref class FormMenu : public System::Windows::Forms::Form
	{
	public:
		cola_veterinaria^ cola_clientes = gcnew (cola_veterinaria);
		pila_veterinaria^ pila_clientes = gcnew(pila_veterinaria);
		lista_Atencion_veterinaria^ lista_atencion = gcnew(lista_Atencion_veterinaria);
	private: System::Windows::Forms::TextBox^ txtATotal;
	public:


	public:

	public:
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Button^ btnEliminarL;

	private: System::Windows::Forms::Button^ btnInsertarL;

	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::RadioButton^ radioButtonNO;


	private: System::Windows::Forms::RadioButton^ radioButtonSI;



	private: System::Windows::Forms::Button^ btnUltimoL;


	private: System::Windows::Forms::Button^ btnSiguienteL;

	private: System::Windows::Forms::Button^ btnAnteriorL;
	private: System::Windows::Forms::Button^ btnSalir;
	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::GroupBox^ groupBoxOrdenar;
	private: System::Windows::Forms::Label^ lblListaAtendidos;



	private: System::Windows::Forms::DataGridView^ dataGridViewAtendidos;

	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColDueno;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ ColContacto;
	private: System::Windows::Forms::TextBox^ txtBuscar;

	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ btnBuscar;
	private: System::Windows::Forms::Button^ button4;



	private: System::Windows::Forms::Button^ btnPrimeroL;

		   //pila_veterinaria^ pila_clientes = gcnew(pila_veterinaria);

	public:
		FormMenu(String^ User)
		{
			InitializeComponent();
			//
			lblUsuario->Text = User->ToString(); // Muestra el usuario en un Label
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~FormMenu()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ lblUser;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panelfondo;


	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Label^ lblUsuario;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Button^ btnAtencion;

	private: System::Windows::Forms::Button^ btnColaIngreso;

	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ lblTitulo;

	private: System::Windows::Forms::Panel^ panelCola;


	private: System::Windows::Forms::DateTimePicker^ dateTimePicker0;


	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::DateTimePicker^ dateTimePicker1;


	private: System::Windows::Forms::TextBox^ txtContacto;

	private: System::Windows::Forms::TextBox^ txtDueño;

	private: System::Windows::Forms::Button^ btnOcultar;
	private: System::Windows::Forms::Button^ btnLimpiar;
	private: System::Windows::Forms::Button^ btnEliminar;
	private: System::Windows::Forms::Button^ btnAgregar;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Dueño;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Contacto;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ HoraLlegada;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ CantMascota;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::Button^ btnAtender;
	private: System::Windows::Forms::Button^ btnDeshacer;

	private: System::Windows::Forms::Panel^ panelAtencion;
	private: System::Windows::Forms::TextBox^ txtATcantmascotas;

	private: System::Windows::Forms::TextBox^ txtAThorallegada;

	private: System::Windows::Forms::TextBox^ txtATcontacto;

	private: System::Windows::Forms::TextBox^ txtATdueño;

	private: System::Windows::Forms::Label^ label13;
	private: System::Windows::Forms::Label^ label12;
	private: System::Windows::Forms::Label^ label11;
	private: System::Windows::Forms::Label^ label10;




	protected:

	private:
		bool datosVisibles = true; // indica si el DataGridView está visible


	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(FormMenu::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lblUser = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->btnSalir = (gcnew System::Windows::Forms::Button());
			this->btnAtencion = (gcnew System::Windows::Forms::Button());
			this->btnColaIngreso = (gcnew System::Windows::Forms::Button());
			this->lblUsuario = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->panelfondo = (gcnew System::Windows::Forms::Panel());
			this->panelAtencion = (gcnew System::Windows::Forms::Panel());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->btnBuscar = (gcnew System::Windows::Forms::Button());
			this->txtBuscar = (gcnew System::Windows::Forms::TextBox());
			this->btnUltimoL = (gcnew System::Windows::Forms::Button());
			this->btnSiguienteL = (gcnew System::Windows::Forms::Button());
			this->btnAnteriorL = (gcnew System::Windows::Forms::Button());
			this->btnPrimeroL = (gcnew System::Windows::Forms::Button());
			this->btnEliminarL = (gcnew System::Windows::Forms::Button());
			this->btnInsertarL = (gcnew System::Windows::Forms::Button());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->radioButtonNO = (gcnew System::Windows::Forms::RadioButton());
			this->radioButtonSI = (gcnew System::Windows::Forms::RadioButton());
			this->txtATotal = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->txtATcantmascotas = (gcnew System::Windows::Forms::TextBox());
			this->txtAThorallegada = (gcnew System::Windows::Forms::TextBox());
			this->txtATcontacto = (gcnew System::Windows::Forms::TextBox());
			this->txtATdueño = (gcnew System::Windows::Forms::TextBox());
			this->label13 = (gcnew System::Windows::Forms::Label());
			this->label12 = (gcnew System::Windows::Forms::Label());
			this->label11 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->Dueño = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Contacto = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->HoraLlegada = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->CantMascota = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->btnDeshacer = (gcnew System::Windows::Forms::Button());
			this->btnAtender = (gcnew System::Windows::Forms::Button());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->panelCola = (gcnew System::Windows::Forms::Panel());
			this->btnOcultar = (gcnew System::Windows::Forms::Button());
			this->btnLimpiar = (gcnew System::Windows::Forms::Button());
			this->btnEliminar = (gcnew System::Windows::Forms::Button());
			this->btnAgregar = (gcnew System::Windows::Forms::Button());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->dateTimePicker1 = (gcnew System::Windows::Forms::DateTimePicker());
			this->txtContacto = (gcnew System::Windows::Forms::TextBox());
			this->txtDueño = (gcnew System::Windows::Forms::TextBox());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->lblTitulo = (gcnew System::Windows::Forms::Label());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->groupBoxOrdenar = (gcnew System::Windows::Forms::GroupBox());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->lblListaAtendidos = (gcnew System::Windows::Forms::Label());
			this->dataGridViewAtendidos = (gcnew System::Windows::Forms::DataGridView());
			this->ColDueno = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->ColContacto = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->dateTimePicker0 = (gcnew System::Windows::Forms::DateTimePicker());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->panelfondo->SuspendLayout();
			this->panelAtencion->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->groupBox2->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->panelCola->SuspendLayout();
			this->groupBox1->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->BeginInit();
			this->panel3->SuspendLayout();
			this->groupBoxOrdenar->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridViewAtendidos))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->Location = System::Drawing::Point(0, 0);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(100, 23);
			this->label1->TabIndex = 5;
			// 
			// lblUser
			// 
			this->lblUser->Location = System::Drawing::Point(0, 0);
			this->lblUser->Name = L"lblUser";
			this->lblUser->Size = System::Drawing::Size(100, 23);
			this->lblUser->TabIndex = 4;
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::Transparent;
			this->panel1->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panel1.BackgroundImage")));
			this->panel1->BorderStyle = System::Windows::Forms::BorderStyle::Fixed3D;
			this->panel1->Controls->Add(this->btnSalir);
			this->panel1->Controls->Add(this->btnAtencion);
			this->panel1->Controls->Add(this->btnColaIngreso);
			this->panel1->Controls->Add(this->lblUsuario);
			this->panel1->Controls->Add(this->label2);
			this->panel1->Dock = System::Windows::Forms::DockStyle::Left;
			this->panel1->Location = System::Drawing::Point(0, 0);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(140, 561);
			this->panel1->TabIndex = 2;
			// 
			// btnSalir
			// 
			this->btnSalir->BackColor = System::Drawing::Color::Red;
			this->btnSalir->ForeColor = System::Drawing::SystemColors::HighlightText;
			this->btnSalir->Location = System::Drawing::Point(25, 517);
			this->btnSalir->Name = L"btnSalir";
			this->btnSalir->Size = System::Drawing::Size(75, 23);
			this->btnSalir->TabIndex = 4;
			this->btnSalir->Text = L"Salir";
			this->btnSalir->UseVisualStyleBackColor = false;
			this->btnSalir->Click += gcnew System::EventHandler(this, &FormMenu::btnSalir_Click);
			// 
			// btnAtencion
			// 
			this->btnAtencion->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->btnAtencion->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnAtencion->Location = System::Drawing::Point(12, 291);
			this->btnAtencion->Name = L"btnAtencion";
			this->btnAtencion->Size = System::Drawing::Size(116, 61);
			this->btnAtencion->TabIndex = 3;
			this->btnAtencion->Text = L"Atencion en consulta";
			this->btnAtencion->UseVisualStyleBackColor = false;
			this->btnAtencion->Click += gcnew System::EventHandler(this, &FormMenu::btnAtencion_Click);
			// 
			// btnColaIngreso
			// 
			this->btnColaIngreso->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->btnColaIngreso->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnColaIngreso->Location = System::Drawing::Point(12, 187);
			this->btnColaIngreso->Name = L"btnColaIngreso";
			this->btnColaIngreso->Size = System::Drawing::Size(116, 50);
			this->btnColaIngreso->TabIndex = 2;
			this->btnColaIngreso->Text = L"Cola de ingreso";
			this->btnColaIngreso->UseVisualStyleBackColor = false;
			this->btnColaIngreso->Click += gcnew System::EventHandler(this, &FormMenu::btnColaIngreso_Click);
			// 
			// lblUsuario
			// 
			this->lblUsuario->AutoSize = true;
			this->lblUsuario->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblUsuario->ForeColor = System::Drawing::Color::Red;
			this->lblUsuario->Location = System::Drawing::Point(65, 10);
			this->lblUsuario->Name = L"lblUsuario";
			this->lblUsuario->Size = System::Drawing::Size(55, 15);
			this->lblUsuario->TabIndex = 1;
			this->lblUsuario->Text = L"usuario";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::SystemColors::ButtonFace;
			this->label2->Location = System::Drawing::Point(12, 10);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(49, 13);
			this->label2->TabIndex = 0;
			this->label2->Text = L"Usuario :";
			// 
			// panelfondo
			// 
			this->panelfondo->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"panelfondo.BackgroundImage")));
			this->panelfondo->Controls->Add(this->panelAtencion);
			this->panelfondo->Controls->Add(this->dataGridView1);
			this->panelfondo->Controls->Add(this->btnDeshacer);
			this->panelfondo->Controls->Add(this->btnAtender);
			this->panelfondo->Controls->Add(this->label9);
			this->panelfondo->Controls->Add(this->panelCola);
			this->panelfondo->Controls->Add(this->lblTitulo);
			this->panelfondo->Controls->Add(this->panel3);
			this->panelfondo->Dock = System::Windows::Forms::DockStyle::Fill;
			this->panelfondo->Location = System::Drawing::Point(140, 0);
			this->panelfondo->Name = L"panelfondo";
			this->panelfondo->Size = System::Drawing::Size(1178, 561);
			this->panelfondo->TabIndex = 3;
			// 
			// panelAtencion
			// 
			this->panelAtencion->BackColor = System::Drawing::Color::Silver;
			this->panelAtencion->Controls->Add(this->groupBox3);
			this->panelAtencion->Controls->Add(this->btnUltimoL);
			this->panelAtencion->Controls->Add(this->btnSiguienteL);
			this->panelAtencion->Controls->Add(this->btnAnteriorL);
			this->panelAtencion->Controls->Add(this->btnPrimeroL);
			this->panelAtencion->Controls->Add(this->btnEliminarL);
			this->panelAtencion->Controls->Add(this->btnInsertarL);
			this->panelAtencion->Controls->Add(this->groupBox2);
			this->panelAtencion->Controls->Add(this->txtATotal);
			this->panelAtencion->Controls->Add(this->label3);
			this->panelAtencion->Controls->Add(this->txtATcantmascotas);
			this->panelAtencion->Controls->Add(this->txtAThorallegada);
			this->panelAtencion->Controls->Add(this->txtATcontacto);
			this->panelAtencion->Controls->Add(this->txtATdueño);
			this->panelAtencion->Controls->Add(this->label13);
			this->panelAtencion->Controls->Add(this->label12);
			this->panelAtencion->Controls->Add(this->label11);
			this->panelAtencion->Controls->Add(this->label10);
			this->panelAtencion->Location = System::Drawing::Point(6, 107);
			this->panelAtencion->Name = L"panelAtencion";
			this->panelAtencion->Size = System::Drawing::Size(284, 446);
			this->panelAtencion->TabIndex = 14;
			this->panelAtencion->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &FormMenu::panelAtencion_Paint);
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->button4);
			this->groupBox3->Controls->Add(this->btnBuscar);
			this->groupBox3->Controls->Add(this->txtBuscar);
			this->groupBox3->Location = System::Drawing::Point(15, 338);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(256, 100);
			this->groupBox3->TabIndex = 17;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Lista de Atendidos";
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(6, 64);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(233, 30);
			this->button4->TabIndex = 2;
			this->button4->Text = L"Mostrar lista de atendidos";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &FormMenu::button4_Click);
			// 
			// btnBuscar
			// 
			this->btnBuscar->Location = System::Drawing::Point(171, 16);
		 this->btnBuscar->Name = L"btnBuscar";
		 this->btnBuscar->Size = System::Drawing::Size(75, 23);
		 this->btnBuscar->TabIndex = 1;
		 this->btnBuscar->Text = L"Buscar";
		 this->btnBuscar->UseVisualStyleBackColor = true;
		 this->btnBuscar->Click += gcnew System::EventHandler(this, &FormMenu::btnBuscar_Click);
			// 
			// txtBuscar
			// 
			this->txtBuscar->Location = System::Drawing::Point(6, 19);
		 this->txtBuscar->Name = L"txtBuscar";
		 this->txtBuscar->Size = System::Drawing::Size(159, 20);
		 this->txtBuscar->TabIndex = 0;
			// 
			// btnUltimoL
			// 
			this->btnUltimoL->BackColor = System::Drawing::Color::SkyBlue;
		 this->btnUltimoL->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnUltimoL->Location = System::Drawing::Point(212, 293);
		 this->btnUltimoL->Name = L"btnUltimoL";
		 this->btnUltimoL->Size = System::Drawing::Size(59, 31);
		 this->btnUltimoL->TabIndex = 16;
		 this->btnUltimoL->Text = L"Ultimo";
		 this->btnUltimoL->UseVisualStyleBackColor = false;
		 this->btnUltimoL->Click += gcnew System::EventHandler(this, &FormMenu::btnUltimoL_Click);
			// 
			// btnSiguienteL
			// 
			this->btnSiguienteL->BackColor = System::Drawing::Color::LightSteelBlue;
		 this->btnSiguienteL->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnSiguienteL->Location = System::Drawing::Point(138, 293);
		 this->btnSiguienteL->Name = L"btnSiguienteL";
		 this->btnSiguienteL->Size = System::Drawing::Size(68, 31);
		 this->btnSiguienteL->TabIndex = 15;
		 this->btnSiguienteL->Text = L"Siguiente";
		 this->btnSiguienteL->UseVisualStyleBackColor = false;
		 this->btnSiguienteL->Click += gcnew System::EventHandler(this, &FormMenu::btnSiguienteL_Click);
			// 
			// btnAnteriorL
			// 
			this->btnAnteriorL->BackColor = System::Drawing::Color::LightSteelBlue;
		 this->btnAnteriorL->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnAnteriorL->Location = System::Drawing::Point(73, 293);
		 this->btnAnteriorL->Name = L"btnAnteriorL";
		 this->btnAnteriorL->Size = System::Drawing::Size(62, 31);
		 this->btnAnteriorL->TabIndex = 14;
		 this->btnAnteriorL->Text = L"Anterior";
		 this->btnAnteriorL->UseVisualStyleBackColor = false;
		 this->btnAnteriorL->Click += gcnew System::EventHandler(this, &FormMenu::btnAnteriorL_Click);
			// 
			// btnPrimeroL
			// 
			this->btnPrimeroL->BackColor = System::Drawing::Color::SkyBlue;
		 this->btnPrimeroL->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnPrimeroL->Location = System::Drawing::Point(7, 293);
		 this->btnPrimeroL->Name = L"btnPrimeroL";
		 this->btnPrimeroL->Size = System::Drawing::Size(59, 31);
		 this->btnPrimeroL->TabIndex = 13;
		 this->btnPrimeroL->Text = L"Primero";
		 this->btnPrimeroL->UseVisualStyleBackColor = false;
		 this->btnPrimeroL->Click += gcnew System::EventHandler(this, &FormMenu::btnPrimeroL_Click);
			// 
			// btnEliminarL
			// 
			this->btnEliminarL->BackColor = System::Drawing::Color::LightCoral;
		 this->btnEliminarL->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnEliminarL->Location = System::Drawing::Point(169, 232);
		 this->btnEliminarL->Name = L"btnEliminarL";
		 this->btnEliminarL->Size = System::Drawing::Size(85, 37);
		 this->btnEliminarL->TabIndex = 12;
		 this->btnEliminarL->Text = L"Eliminar";
		 this->btnEliminarL->UseVisualStyleBackColor = false;
		 this->btnEliminarL->Click += gcnew System::EventHandler(this, &FormMenu::btnEliminarL_Click);
			// 
			// btnInsertarL
			// 
			this->btnInsertarL->BackColor = System::Drawing::Color::YellowGreen;
		 this->btnInsertarL->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnInsertarL->Location = System::Drawing::Point(26, 234);
		 this->btnInsertarL->Name = L"btnInsertarL";
		 this->btnInsertarL->Size = System::Drawing::Size(85, 35);
		 this->btnInsertarL->TabIndex = 11;
		 this->btnInsertarL->Text = L"Insertar";
		 this->btnInsertarL->UseVisualStyleBackColor = false;
		 this->btnInsertarL->Click += gcnew System::EventHandler(this, &FormMenu::btnInsertarL_Click);
			// 
			// groupBox2
			// 
			this->groupBox2->BackColor = System::Drawing::Color::Gainsboro;
		 this->groupBox2->Controls->Add(this->radioButtonNO);
		 this->groupBox2->Controls->Add(this->radioButtonSI);
		 this->groupBox2->Location = System::Drawing::Point(201, 86);
		 this->groupBox2->Name = L"groupBox2";
		 this->groupBox2->Size = System::Drawing::Size(73, 107);
		 this->groupBox2->TabIndex = 10;
		 this->groupBox2->TabStop = false;
		 this->groupBox2->Text = L"Pagado :";
			// 
			// radioButtonNO
			// 
			this->radioButtonNO->AutoSize = true;
		 this->radioButtonNO->Location = System::Drawing::Point(19, 72);
		 this->radioButtonNO->Name = L"radioButtonNO";
		 this->radioButtonNO->Size = System::Drawing::Size(39, 17);
		 this->radioButtonNO->TabIndex = 1;
		 this->radioButtonNO->TabStop = true;
		 this->radioButtonNO->Text = L"No";
		 this->radioButtonNO->UseVisualStyleBackColor = true;
			// 
			// radioButtonSI
			// 
			this->radioButtonSI->AutoSize = true;
		 this->radioButtonSI->Location = System::Drawing::Point(19, 34);
		 this->radioButtonSI->Name = L"radioButtonSI";
		 this->radioButtonSI->Size = System::Drawing::Size(34, 17);
		 this->radioButtonSI->TabIndex = 0;
		 this->radioButtonSI->TabStop = true;
		 this->radioButtonSI->Text = L"Si";
		 this->radioButtonSI->UseVisualStyleBackColor = true;
			// 
			// txtATotal
			// 
			this->txtATotal->Location = System::Drawing::Point(201, 58);
		 this->txtATotal->Name = L"txtATotal";
		 this->txtATotal->Size = System::Drawing::Size(73, 20);
		 this->txtATotal->TabIndex = 9;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
		 this->label3->Location = System::Drawing::Point(198, 42);
		 this->label3->Name = L"label3";
		 this->label3->Size = System::Drawing::Size(76, 13);
		 this->label3->TabIndex = 8;
		 this->label3->Text = L"Total a pagar :";
			// 
			// txtATcantmascotas
			// 
			this->txtATcantmascotas->Enabled = false;
		 this->txtATcantmascotas->Location = System::Drawing::Point(12, 195);
		 this->txtATcantmascotas->Name = L"txtATcantmascotas";
		 this->txtATcantmascotas->Size = System::Drawing::Size(126, 20);
		 this->txtATcantmascotas->TabIndex = 7;
			// 
			// txtAThorallegada
			// 
			this->txtAThorallegada->Enabled = false;
		 this->txtAThorallegada->Location = System::Drawing::Point(12, 136);
		 this->txtAThorallegada->Name = L"txtAThorallegada";
		 this->txtAThorallegada->Size = System::Drawing::Size(126, 20);
		 this->txtAThorallegada->TabIndex = 6;
			// 
			// txtATcontacto
			// 
			this->txtATcontacto->Enabled = false;
		 this->txtATcontacto->Location = System::Drawing::Point(11, 75);
		 this->txtATcontacto->Name = L"txtATcontacto";
		 this->txtATcontacto->Size = System::Drawing::Size(157, 20);
		 this->txtATcontacto->TabIndex = 5;
			// 
			// txtATdueño
			// 
			this->txtATdueño->Enabled = false;
		 this->txtATdueño->Location = System::Drawing::Point(11, 24);
		 this->txtATdueño->Name = L"txtATdueño";
		 this->txtATdueño->Size = System::Drawing::Size(157, 20);
		 this->txtATdueño->TabIndex = 4;
			// 
			// label13
			// 
			this->label13->AutoSize = true;
		 this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label13->Location = System::Drawing::Point(8, 179);
		 this->label13->Name = L"label13";
		 this->label13->Size = System::Drawing::Size(127, 17);
		 this->label13->TabIndex = 3;
		 this->label13->Text = L"Cantidad Mascotas :";
			// 
			// label12
			// 
			this->label12->AutoSize = true;
		 this->label12->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label12->Location = System::Drawing::Point(9, 120);
		 this->label12->Name = L"label12";
		 this->label12->Size = System::Drawing::Size(91, 17);
		 this->label12->TabIndex = 2;
		 this->label12->Text = L"Hora llegada :";
			// 
			// label11
			// 
			this->label11->AutoSize = true;
		 this->label11->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label11->Location = System::Drawing::Point(8, 59);
		 this->label11->Name = L"label11";
		 this->label11->Size = System::Drawing::Size(160, 17);
		 this->label11->TabIndex = 1;
		 this->label11->Text = L"Informacion de Contacto :";
			// 
			// label10
			// 
			this->label10->AutoSize = true;
		 this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label10->Location = System::Drawing::Point(8, 8);
		 this->label10->Name = L"label10";
		 this->label10->Size = System::Drawing::Size(53, 17);
		 this->label10->TabIndex = 0;
		 this->label10->Text = L"Dueño :";
			// 
			// dataGridView1
			// 
			this->dataGridView1->BackgroundColor = System::Drawing::SystemColors::ActiveCaption;
		 this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
		 this->dataGridView1->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->Dueño,
					this->Contacto, this->HoraLlegada, this->CantMascota
			});
		 this->dataGridView1->Location = System::Drawing::Point(296, 157);
		 this->dataGridView1->Name = L"dataGridView1";
		 this->dataGridView1->Size = System::Drawing::Size(452, 314);
		 this->dataGridView1->TabIndex = 10;
			// 
			// Dueño
			// 
			this->Dueño->HeaderText = L"Dueño";
		 this->Dueño->Name = L"Dueño";
			// 
			// Contacto
			// 
			this->Contacto->HeaderText = L"Contacto";
		 this->Contacto->Name = L"Contacto";
			// 
			// HoraLlegada
			// 
			this->HoraLlegada->HeaderText = L"Hora de Llegada";
		 this->HoraLlegada->Name = L"HoraLlegada";
			// 
			// CantMascota
			// 
			this->CantMascota->HeaderText = L"Cant Mascota";
		 this->CantMascota->Name = L"CantMascota";
			// 
			// btnDeshacer
			// 
			this->btnDeshacer->BackColor = System::Drawing::SystemColors::GradientActiveCaption;
		 this->btnDeshacer->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnDeshacer->Location = System::Drawing::Point(569, 500);
		 this->btnDeshacer->Name = L"btnDeshacer";
		 this->btnDeshacer->Size = System::Drawing::Size(126, 29);
		 this->btnDeshacer->TabIndex = 12;
		 this->btnDeshacer->Text = L"DESHACER";
		 this->btnDeshacer->UseVisualStyleBackColor = false;
		 this->btnDeshacer->Click += gcnew System::EventHandler(this, &FormMenu::btnDeshacer_Click);
			// 
			// btnAtender
			// 
			this->btnAtender->BackColor = System::Drawing::Color::YellowGreen;
		 this->btnAtender->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei UI", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->btnAtender->Location = System::Drawing::Point(341, 500);
		 this->btnAtender->Name = L"btnAtender";
		 this->btnAtender->Size = System::Drawing::Size(126, 29);
		 this->btnAtender->TabIndex = 11;
		 this->btnAtender->Text = L"ATENDER";
		 this->btnAtender->UseVisualStyleBackColor = false;
		 this->btnAtender->Click += gcnew System::EventHandler(this, &FormMenu::btnAtender_Click);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
		 this->label9->BackColor = System::Drawing::Color::Transparent;
		 this->label9->Font = (gcnew System::Drawing::Font(L"Poor Richard", 20.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label9->Location = System::Drawing::Point(373, 115);
		 this->label9->Name = L"label9";
		 this->label9->Size = System::Drawing::Size(269, 31);
		 this->label9->TabIndex = 9;
		 this->label9->Text = L"COLA DE ATENCION";
			// 
			// panelCola
			// 
			this->panelCola->BackColor = System::Drawing::Color::Silver;
		 this->panelCola->Controls->Add(this->btnOcultar);
		 this->panelCola->Controls->Add(this->btnLimpiar);
		 this->panelCola->Controls->Add(this->btnEliminar);
		 this->panelCola->Controls->Add(this->btnAgregar);
		 this->panelCola->Controls->Add(this->groupBox1);
		 this->panelCola->Location = System::Drawing::Point(6, 104);
		 this->panelCola->Name = L"panelCola";
		 this->panelCola->Size = System::Drawing::Size(284, 452);
		 this->panelCola->TabIndex = 8;
			// 
			// btnOcultar
			// 
			this->btnOcultar->BackColor = System::Drawing::Color::Orange;
		 this->btnOcultar->Location = System::Drawing::Point(201, 291);
		 this->btnOcultar->Name = L"btnOcultar";
		 this->btnOcultar->Size = System::Drawing::Size(75, 23);
		 this->btnOcultar->TabIndex = 4;
		 this->btnOcultar->Text = L"Ocultar cola";
		 this->btnOcultar->UseVisualStyleBackColor = false;
		 this->btnOcultar->Click += gcnew System::EventHandler(this, &FormMenu::btnOcultar_Click);
			// 
			// btnLimpiar
			// 
			this->btnLimpiar->BackColor = System::Drawing::Color::Honeydew;
		 this->btnLimpiar->Location = System::Drawing::Point(200, 134);
		 this->btnLimpiar->Name = L"btnLimpiar";
		 this->btnLimpiar->Size = System::Drawing::Size(75, 23);
		 this->btnLimpiar->TabIndex = 3;
		 this->btnLimpiar->Text = L"Limpiar";
		 this->btnLimpiar->UseVisualStyleBackColor = false;
		 this->btnLimpiar->Click += gcnew System::EventHandler(this, &FormMenu::btnLimpiar_Click);
			// 
			// btnEliminar
			// 
			this->btnEliminar->BackColor = System::Drawing::Color::Salmon;
		 this->btnEliminar->Location = System::Drawing::Point(200, 216);
		 this->btnEliminar->Name = L"btnEliminar";
		 this->btnEliminar->Size = System::Drawing::Size(75, 23);
		 this->btnEliminar->TabIndex = 2;
		 this->btnEliminar->Text = L"Eliminar";
		 this->btnEliminar->UseVisualStyleBackColor = false;
		 this->btnEliminar->Click += gcnew System::EventHandler(this, &FormMenu::btnEliminar_Click);
			// 
			// btnAgregar
			// 
			this->btnAgregar->BackColor = System::Drawing::Color::YellowGreen;
		 this->btnAgregar->Location = System::Drawing::Point(201, 53);
		 this->btnAgregar->Name = L"btnAgregar";
		 this->btnAgregar->Size = System::Drawing::Size(75, 23);
		 this->btnAgregar->TabIndex = 1;
		 this->btnAgregar->Text = L"Agregar";
		 this->btnAgregar->UseVisualStyleBackColor = false;
		 this->btnAgregar->Click += gcnew System::EventHandler(this, &FormMenu::btnAgregar_Click);
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->numericUpDown1);
		 this->groupBox1->Controls->Add(this->dateTimePicker1);
		 this->groupBox1->Controls->Add(this->txtContacto);
		 this->groupBox1->Controls->Add(this->txtDueño);
		 this->groupBox1->Controls->Add(this->label8);
		 this->groupBox1->Controls->Add(this->label7);
		 this->groupBox1->Controls->Add(this->label6);
		 this->groupBox1->Controls->Add(this->label5);
		 this->groupBox1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->groupBox1->Location = System::Drawing::Point(5, 38);
		 this->groupBox1->Name = L"groupBox1";
		 this->groupBox1->Size = System::Drawing::Size(190, 420);
		 this->groupBox1->TabIndex = 0;
		 this->groupBox1->TabStop = false;
		 this->groupBox1->Text = L"Informacion del dueño";
			// 
			// numericUpDown1
			// 
			this->numericUpDown1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->numericUpDown1->Location = System::Drawing::Point(8, 267);
		 this->numericUpDown1->Name = L"numericUpDown1";
		 this->numericUpDown1->Size = System::Drawing::Size(59, 22);
		 this->numericUpDown1->TabIndex = 8;
			// 
			// dateTimePicker1
			// 
			this->dateTimePicker1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->dateTimePicker1->Format = System::Windows::Forms::DateTimePickerFormat::Time;
		 this->dateTimePicker1->Location = System::Drawing::Point(9, 204);
		 this->dateTimePicker1->Name = L"dateTimePicker1";
		 this->dateTimePicker1->Size = System::Drawing::Size(97, 20);
		 this->dateTimePicker1->TabIndex = 6;
			// 
			// txtContacto
			// 
			this->txtContacto->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->txtContacto->Location = System::Drawing::Point(6, 138);
		 this->txtContacto->Name = L"txtContacto";
		 this->txtContacto->Size = System::Drawing::Size(100, 20);
		 this->txtContacto->TabIndex = 5;
			// 
			// txtDueño
			// 
			this->txtDueño->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 8.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->txtDueño->Location = System::Drawing::Point(6, 67);
		 this->txtDueño->Name = L"txtDueño";
		 this->txtDueño->Size = System::Drawing::Size(169, 20);
		 this->txtDueño->TabIndex = 4;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
		 this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label8->Location = System::Drawing::Point(6, 247);
		 this->label8->Name = L"label8";
		 this->label8->Size = System::Drawing::Size(138, 17);
		 this->label8->TabIndex = 3;
		 this->label8->Text = L"Cantidad de mascotas";
			// 
			// label7
			// 
			this->label7->AutoSize = true;
		 this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label7->Location = System::Drawing::Point(6, 184);
		 this->label7->Name = L"label7";
		 this->label7->Size = System::Drawing::Size(110, 17);
		 this->label7->TabIndex = 2;
		 this->label7->Text = L"Hora de llegada :";
			// 
			// label6
			// 
			this->label6->AutoSize = true;
		 this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label6->Location = System::Drawing::Point(6, 118);
		 this->label6->Name = L"label6";
		 this->label6->Size = System::Drawing::Size(67, 17);
		 this->label6->TabIndex = 1;
		 this->label6->Text = L"Contacto :";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
		 this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft YaHei", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label5->Location = System::Drawing::Point(3, 45);
		 this->label5->Name = L"label5";
		 this->label5->Size = System::Drawing::Size(64, 17);
		 this->label5->TabIndex = 0;
		 this->label5->Text = L"Nombre :";
			// 
			// lblTitulo
			// 
			this->lblTitulo->AutoSize = true;
		 this->lblTitulo->BackColor = System::Drawing::Color::Transparent;
		 this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Poor Richard", 26.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->lblTitulo->ForeColor = System::Drawing::Color::Black;
		 this->lblTitulo->Location = System::Drawing::Point(14, 39);
		 this->lblTitulo->Name = L"lblTitulo";
		 this->lblTitulo->Size = System::Drawing::Size(115, 41);
		 this->lblTitulo->TabIndex = 5;
		 this->lblTitulo->Text = L"COLA";
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::Transparent;
		 this->panel3->Controls->Add(this->groupBoxOrdenar);
		 this->panel3->Controls->Add(this->lblListaAtendidos);
		 this->panel3->Controls->Add(this->dataGridViewAtendidos);
		 this->panel3->Controls->Add(this->dateTimePicker0);
		 this->panel3->Controls->Add(this->label4);
		 this->panel3->Dock = System::Windows::Forms::DockStyle::Right;
		 this->panel3->Location = System::Drawing::Point(759, 0);
		 this->panel3->Name = L"panel3";
		 this->panel3->Size = System::Drawing::Size(419, 561);
		 this->panel3->TabIndex = 4;
			// 
			// groupBoxOrdenar
			// 
			this->groupBoxOrdenar->BackColor = System::Drawing::Color::Gray;
		 this->groupBoxOrdenar->Controls->Add(this->button3);
		 this->groupBoxOrdenar->Controls->Add(this->button2);
		 this->groupBoxOrdenar->Controls->Add(this->button1);
		 this->groupBoxOrdenar->ForeColor = System::Drawing::SystemColors::ControlLight;
		 this->groupBoxOrdenar->Location = System::Drawing::Point(267, 200);
		 this->groupBoxOrdenar->Name = L"groupBoxOrdenar";
		 this->groupBoxOrdenar->Size = System::Drawing::Size(140, 166);
		 this->groupBoxOrdenar->TabIndex = 10;
		 this->groupBoxOrdenar->TabStop = false;
		 this->groupBoxOrdenar->Text = L"Ordenar por:";
			// 
			// button3
			// 
			this->button3->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		 this->button3->Location = System::Drawing::Point(6, 114);
		 this->button3->Name = L"button3";
		 this->button3->Size = System::Drawing::Size(128, 35);
		 this->button3->TabIndex = 2;
		 this->button3->Text = L"Descendente";
		 this->button3->UseVisualStyleBackColor = true;
		 this->button3->Click += gcnew System::EventHandler(this, &FormMenu::button3_Click);
			// 
			// button2
			// 
			this->button2->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		 this->button2->Location = System::Drawing::Point(6, 67);
		 this->button2->Name = L"button2";
		 this->button2->Size = System::Drawing::Size(128, 30);
		 this->button2->TabIndex = 1;
		 this->button2->Text = L"Ascendente";
		 this->button2->UseVisualStyleBackColor = true;
		 this->button2->Click += gcnew System::EventHandler(this, &FormMenu::button2_Click);
			// 
			// button1
			// 
			this->button1->ForeColor = System::Drawing::SystemColors::ActiveCaptionText;
		 this->button1->Location = System::Drawing::Point(6, 21);
		 this->button1->Name = L"button1";
		 this->button1->Size = System::Drawing::Size(128, 30);
		 this->button1->TabIndex = 0;
		 this->button1->Text = L"Llegada";
		 this->button1->UseVisualStyleBackColor = true;
		 this->button1->Click += gcnew System::EventHandler(this, &FormMenu::button1_Click);
			// 
			// lblListaAtendidos
			// 
			this->lblListaAtendidos->AutoSize = true;
		 this->lblListaAtendidos->BackColor = System::Drawing::Color::DarkGray;
		 this->lblListaAtendidos->Font = (gcnew System::Drawing::Font(L"Poor Richard", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->lblListaAtendidos->ForeColor = System::Drawing::SystemColors::ButtonFace;
		 this->lblListaAtendidos->Location = System::Drawing::Point(14, 163);
		 this->lblListaAtendidos->Name = L"lblListaAtendidos";
		 this->lblListaAtendidos->Size = System::Drawing::Size(247, 28);
		 this->lblListaAtendidos->TabIndex = 9;
		 this->lblListaAtendidos->Text = L"LISTA DE ATENDIDOS";
			// 
			// dataGridViewAtendidos
			// 
			this->dataGridViewAtendidos->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
		 this->dataGridViewAtendidos->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(2) {
				this->ColDueno,
					this->ColContacto
			});
		 this->dataGridViewAtendidos->Location = System::Drawing::Point(21, 206);
		 this->dataGridViewAtendidos->Name = L"dataGridViewAtendidos";
		 this->dataGridViewAtendidos->Size = System::Drawing::Size(240, 336);
		 this->dataGridViewAtendidos->TabIndex = 8;
			// 
			// ColDueno
			// 
			this->ColDueno->HeaderText = L"Dueño";
		 this->ColDueno->Name = L"ColDueno";
			// 
			// ColContacto
			// 
			this->ColContacto->HeaderText = L"Contacto";
		 this->ColContacto->Name = L"ColContacto";
			// 
			// dateTimePicker0
			// 
			this->dateTimePicker0->Format = System::Windows::Forms::DateTimePickerFormat::Short;
		 this->dateTimePicker0->Location = System::Drawing::Point(256, 26);
		 this->dateTimePicker0->Name = L"dateTimePicker0";
		 this->dateTimePicker0->Size = System::Drawing::Size(109, 20);
		 this->dateTimePicker0->TabIndex = 7;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
		 this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
		 this->label4->ForeColor = System::Drawing::Color::White;
		 this->label4->Location = System::Drawing::Point(192, 30);
		 this->label4->Name = L"label4";
		 this->label4->Size = System::Drawing::Size(58, 16);
		 this->label4->TabIndex = 6;
		 this->label4->Text = L"Fecha :";
			// 
			// FormMenu
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
		 this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
		 this->ClientSize = System::Drawing::Size(1318, 561);
		 this->Controls->Add(this->panelfondo);
		 this->Controls->Add(this->panel1);
		 this->Controls->Add(this->lblUser);
		 this->Controls->Add(this->label1);
		 this->Name = L"FormMenu";
		 this->Text = L"Veterinaria AMOR ANIMAL";
		 this->Load += gcnew System::EventHandler(this, &FormMenu::FormMenu_Load);
		 this->panel1->ResumeLayout(false);
		 this->panel1->PerformLayout();
		 this->panelfondo->ResumeLayout(false);
		 this->panelfondo->PerformLayout();
		 this->panelAtencion->ResumeLayout(false);
		 this->panelAtencion->PerformLayout();
		 this->groupBox3->ResumeLayout(false);
		 this->groupBox3->PerformLayout();
		 this->groupBox2->ResumeLayout(false);
		 this->groupBox2->PerformLayout();
		 (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
		 this->panelCola->ResumeLayout(false);
		 this->groupBox1->ResumeLayout(false);
		 this->groupBox1->PerformLayout();
		 (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->EndInit();
		 this->panel3->ResumeLayout(false);
		 this->panel3->PerformLayout();
		 this->groupBoxOrdenar->ResumeLayout(false);
		 (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridViewAtendidos))->EndInit();
		 this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void FormMenu_Load(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void btnAgregar_Click(System::Object^ sender, System::EventArgs^ e) {
	String^ texto = numericUpDown1->Text;
	int numero = Int32::Parse(texto);
	Datos^ nueva = gcnew Datos(txtDueño->Text, txtContacto->Text, dateTimePicker1->Text, numero);
	cola_clientes->AgregarFinal(nueva);   //se adiciona en la cola 
	//utilizando grid,  se adiciona una fila con los datos 
	array<String^>^ fila = gcnew array<String^>{ txtDueño->Text, txtContacto->Text, dateTimePicker1->Text, texto };
	dataGridView1->Rows->Add(fila);
	dataGridView1->SelectionMode = DataGridViewSelectionMode::FullRowSelect;

	//Despues de agregar, limpiar los controles
	txtDueño->Text = "";
	txtContacto->Text = "";
	numericUpDown1->Value = 0;
}
private: System::Void btnEliminar_Click(System::Object^ sender, System::EventArgs^ e) {
	Datos^ primero;
	primero = cola_clientes->EliminarInicio();
	if (dataGridView1->Rows->Count > 0) {
		//Accede a la primera fila 
		DataGridViewRow^ fila = dataGridView1->Rows[0];
		// Guarda los valores en los TextBox 
		txtDueño->Text = fila->Cells[0]->Value != nullptr ? fila->Cells[0]->Value->ToString() : "";
		txtContacto->Text = fila->Cells[1]->Value != nullptr ? fila->Cells[1]->Value->ToString() : "";
		numericUpDown1->Text = fila->Cells[3]->Value != nullptr ? fila->Cells[3]->Value->ToString() : "";
		// Elimina la fila del grid 
		dataGridView1->Rows->RemoveAt(0);
		// Opcional: seleccionar la nueva primera fila si existe 
		if (dataGridView1->Rows->Count > 0) {
			dataGridView1->ClearSelection();
			dataGridView1->Rows[0]->Selected = true;
		}
	}
}
private: System::Void btnLimpiar_Click(System::Object^ sender, System::EventArgs^ e) {
	txtDueño->Text = "";
	txtContacto-> Text = "";
	numericUpDown1->Value = 0;
}
private: System::Void btnAtencion_Click(System::Object^ sender, System::EventArgs^ e) {
	panelCola->Visible = false;
	panelAtencion->Visible = true;
	lblTitulo->Text = "ATENCION EN VETERINARIA";
	btnAtender->Visible = true;
	btnDeshacer->Visible = true;
}

private: System::Void btnColaIngreso_Click(System::Object^ sender, System::EventArgs^ e) {
	panelCola->Visible = true;
	panelAtencion->Visible = false;
	lblTitulo->Text = "COLA";
	btnAtender->Visible = false;
	btnDeshacer->Visible = false;
}


	private: System::Void btnAtender_Click(System::Object^ sender, System::EventArgs^ e) {
		clear_atencion();
		Datos^ primero;
		// Sacando de la cola, para atender  
		primero = cola_clientes->EliminarInicio();

		//Elimina de la tabla visual 
		if (dataGridView1->Rows->Count > 0) {
			pila_clientes->Agregar(primero);   // agrega a la pila, el elemento eliminado de la cola 

			// Accede a la primera fila del DataGgrid 
			DataGridViewRow^ fila = dataGridView1->Rows[0];
			// Guarda los valores en los TextBox 
			txtATdueño->Text = fila->Cells[0]->Value != nullptr ? fila->Cells[0]->Value->ToString() : "";
			txtATcontacto->Text = fila->Cells[1]->Value != nullptr ? fila->Cells[1]->Value->ToString() : "";
			txtAThorallegada->Text = fila->Cells[2]->Value != nullptr ? fila->Cells[2]->Value->ToString() : "";
			txtATcantmascotas->Text = fila->Cells[3]->Value != nullptr ? fila->Cells[3]->Value->ToString() : "";

			// Elimina la fila del grid 
			dataGridView1->Rows->RemoveAt(0);
			// Opcional: seleccionar la nueva primera fila si existe 
			if (dataGridView1->Rows->Count > 0) {
				dataGridView1->ClearSelection();
				dataGridView1->Rows[0]->Selected = true;
			}
		}
	}
	 void clear_atencion() {
	     txtATdueño->Text = " ";
		 txtATcontacto->Text = " ";
		 txtAThorallegada->Text = " ";
		 txtATcantmascotas->Text = " ";
	}	  
private: System::Void btnDeshacer_Click(System::Object^ sender, System::EventArgs^ e) {
	// Se obtiene el cliente más reciente de la pila
	Datos^ primero = pila_clientes->Eliminar();

	if (primero != nullptr) {
		// Se vuelve a poner al inicio de la cola
		cola_clientes->AgregarInicio(primero);

		// Insertar el cliente nuevamente en el DataGridView (al inicio)
		dataGridView1->Rows->Insert(
			0,
			primero->getDueno(),
			primero->getContacto(),
			primero->getHora_llegada(),
			primero->getcantmascotas()
		);

		// Opcional: seleccionar la fila recién insertada
		dataGridView1->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
		dataGridView1->CurrentCell = dataGridView1->Rows[0]->Cells[0];

		// Limpia los controles de texto u otros campos del formulario
		clear_atencion();
	}
	else {
		MessageBox::Show("No hay clientes para deshacer.", "Aviso", MessageBoxButtons::OK, MessageBoxIcon::Information);
	}
}
	   //BOTON INSERTAR LISTA ATENCION
private: System::Void btnInsertarL_Click(System::Object^ sender, System::EventArgs^ e) {
	/*
	if (txtATdueño->Text != "") {
		bool pagado;
		double pago = Double::Parse(txtATotal->Text);
		String^ texto = txtATcantmascotas->Text;
		int numero = Int32::Parse(texto);
		if (radioButtonSI->Checked == true) pagado = true;
		if (radioButtonNO->Checked == true) pagado = false;

		Datos^ nuevo = gcnew Datos(txtATdueño->Text, txtATcontacto->Text, txtAThorallegada->Text, numero);
		datos_atencion^ nueva = gcnew datos_atencion(dateTimePicker1->Value, pago, pagado, nuevo);
		lista_atencion->Agregar(nueva);

		clear_ventana();
		//atendido = true;
	}*/
	if (txtATdueño->Text == "") {
		MessageBox::Show("Debe ingresar el nombre del dueño", "Error",
			MessageBoxButtons::OK, MessageBoxIcon::Error);
		return;
	}

	bool pagado;
	double pago = Double::Parse(txtATotal->Text);
	int numero = Int32::Parse(txtATcantmascotas->Text);

	if (radioButtonSI->Checked) pagado = true;
	else pagado = false;

	// Crear objeto Datos
	Datos^ nuevo = gcnew Datos(
		txtATdueño->Text,
		txtATcontacto->Text,
		txtAThorallegada->Text,
		numero
	);

	// Crear objeto datos_atencion
	datos_atencion^ nueva = gcnew datos_atencion(
		dateTimePicker1->Value,
		pago,
		pagado,
		nuevo
	);

	// Agregar a la lista interna
	lista_atencion->Agregar(nueva);

	// Agregar solo Dueño y Contacto al DataGridView de atendidos
	dataGridViewAtendidos->Rows->Add(
		nueva->getdueno()->getDueno(),
		nueva->getdueno()->getContacto()
	);

	// Seleccionar automáticamente la última fila insertada
	int ultimaFila = dataGridViewAtendidos->Rows->Count - 1;
	dataGridViewAtendidos->ClearSelection();
	dataGridViewAtendidos->Rows[ultimaFila]->Selected = true;

	// Limpiar campos del formulario
	clear_ventana();
}
	   //BOTON PRIMERO LISTA ATENCION
private: System::Void btnPrimeroL_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ primero;
	primero = lista_atencion->Primero(); //Devuelve el primero de la lista 
	if (primero != nullptr) {
		txtATdueño->Text = primero->getdueno()->getDueno();
		txtATcontacto->Text = primero->getdueno()->getContacto();
		txtATcantmascotas->Text = primero->getdueno()->getcantmascotas().ToString();

		txtAThorallegada->Text = primero->getdueno()->getHora_llegada();
		txtATotal->Text = primero->getcosto().ToString();
		if (primero->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}
	   //BOTON ULTIMO LISTA ATENCION
private: System::Void btnUltimoL_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ ultimo;
	ultimo = lista_atencion->Ultimo(); //Devuelve el primero de la lista 
	if (ultimo != nullptr) {
		txtATdueño->Text = ultimo->getdueno()->getDueno();
		txtATcontacto->Text = ultimo->getdueno()->getContacto();
		txtATcantmascotas->Text = ultimo->getdueno()->getcantmascotas().ToString();

		txtAThorallegada->Text = ultimo->getdueno()->getHora_llegada();
		txtATotal->Text = ultimo->getcosto().ToString();
		if (ultimo->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}
	   //BOTON ANTERIOR LISTA ATENCION
private: System::Void btnAnteriorL_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ anterior;
	anterior = lista_atencion->Anterior(txtATdueño->Text); //Devuelve el anterior a uno de la lista 
	if (anterior != nullptr) {
		txtATdueño->Text = anterior->getdueno()->getDueno();
		txtATcontacto->Text = anterior->getdueno()->getContacto();
		txtATcantmascotas->Text = anterior->getdueno()->getcantmascotas().ToString();

		txtAThorallegada->Text = anterior->getdueno()->getHora_llegada();
		txtATotal->Text = anterior->getcosto().ToString();
		if (anterior->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}

	   //BOTON SIGUIENTE LISTA ATENCION
private: System::Void btnSiguienteL_Click(System::Object^ sender, System::EventArgs^ e) {
	datos_atencion^ siguiente;
	siguiente = lista_atencion->Siguiente(txtATdueño->Text); //Devuelve el anterior a uno de la lista 
	if (siguiente != nullptr) {
		txtATdueño->Text = siguiente->getdueno()->getDueno();
		txtATcontacto->Text = siguiente->getdueno()->getContacto();
		txtATcantmascotas->Text = siguiente->getdueno()->getcantmascotas().ToString();

		txtAThorallegada->Text = siguiente->getdueno()->getHora_llegada();
		txtATotal->Text = siguiente->getcosto().ToString();
		if (siguiente->getpagado()) {
			radioButtonSI->Checked = true;
			radioButtonNO->Checked = false;
		}
		else {
			radioButtonSI->Checked = false;
			radioButtonNO->Checked = true;
		}
	}
}

	   //BOTON ELIMINAR LISTA ATENCION
private: System::Void btnEliminarL_Click(System::Object^ sender, System::EventArgs^ e) {
	if (lista_atencion->Eliminar(txtATdueño->Text)) {
		MessageBox::Show("Se eliminó con éxito", "Éxito", MessageBoxButtons::OK,
			MessageBoxIcon::Information);
	}
	else {
		MessageBox::Show("No se encontró ese nombre", "Error", MessageBoxButtons::OK,
			MessageBoxIcon::Warning);
	}
}
void clear_ventana() {
    txtATdueño->Text = "";
    txtATcontacto->Text = "";
    txtAThorallegada->Text = "";
    txtATcantmascotas->Text = "";
    txtATotal->Text = "";
    radioButtonSI->Checked = false;
    radioButtonNO->Checked = false;
}

private: System::Void btnOcultar_Click(System::Object^ sender, System::EventArgs^ e) {
	// Ocultar el panel de la cola, REVISAR ESTO
	if (datosVisibles) {
		// Oculta el DataGridView
		dataGridView1->Visible = false;
		btnOcultar->Text = "Mostrar Datos"; // cambia el texto del botón
		datosVisibles = false;
	}
	else {
		// Muestra el DataGridView
		dataGridView1->Visible = true;
		btnOcultar->Text = "Ocultar Datos"; // cambia el texto del botón
		datosVisibles = true;
	}
}


private: System::Void btnSalir_Click(System::Object^ sender, System::EventArgs^ e) {
	Application::Exit(); // Cierra toda la aplicación
} 
private: System::Void panelAtencion_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
}

private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	if (datosVisibles) {
		// Oculta el DataGridView
		dataGridViewAtendidos->Visible = false;
		lblListaAtendidos->Visible = false;
		groupBoxOrdenar->Visible = false;



		button4->Text = "Mostrar lista de atendidos"; // cambia el texto del botón
		datosVisibles = false;
	}
	else {
		// Muestra el DataGridView
		dataGridViewAtendidos->Visible = true;
		lblListaAtendidos->Visible = true;
		groupBoxOrdenar->Visible = true;

		button4->Text = "Ocultar lista de atendidos"; // cambia el texto del botón
		datosVisibles = true;
	}
}

	   //BOTON BUSCAR LISTA ATENCION
private: System::Void btnBuscar_Click(System::Object^ sender, System::EventArgs^ e) {
	
	String^ nombreBuscado = txtBuscar->Text;

	if (nombreBuscado == "") {
		MessageBox::Show("Ingrese un nombre a buscar.", "Advertencia",
			MessageBoxButtons::OK, MessageBoxIcon::Warning);
		return;
	}

	// 1) Buscar en la lista
	datos_atencion^ encontrado = lista_atencion->BuscarPorDueno(nombreBuscado);

	if (encontrado == nullptr) {
		MessageBox::Show("No se encontró el dueño en la lista.", "Sin resultados",
			MessageBoxButtons::OK, MessageBoxIcon::Information);
		return;
	}

	// 2) Mostrar los datos en una ventana
	String^ mensaje =
		"Dueño: " + encontrado->getdueno()->getDueno() + "\n" +
		"Contacto: " + encontrado->getdueno()->getContacto() + "\n" +
		"Hora llegada: " + encontrado->getdueno()->getHora_llegada() + "\n" +
		"Cantidad de mascotas: " + encontrado->getdueno()->getcantmascotas().ToString() + "\n" +
		"Costo: " + encontrado->getcosto().ToString() + "\n" +
		"Pagado: " + (encontrado->getpagado() ? "Sí" : "No");

	MessageBox::Show(mensaje, "Resultado de la búsqueda",
		MessageBoxButtons::OK, MessageBoxIcon::Information);

	// 3) Resaltar en el DataGridView
	dataGridView1->ClearSelection();

	for (int i = 0; i < dataGridView1->Rows->Count; i++) {
		if (dataGridView1->Rows[i]->Cells[0]->Value != nullptr &&
			dataGridView1->Rows[i]->Cells[0]->Value->ToString()->Equals(nombreBuscado,
				StringComparison::InvariantCultureIgnoreCase)) {

			dataGridView1->Rows[i]->Selected = true;
			dataGridView1->FirstDisplayedScrollingRowIndex = i;
			break;
		}
	}
	txtBuscar->Text = ""; // Limpiar el campo de búsqueda
}

	   //BOTON ORDENAR LISTA ATENCION POR LLEGADA
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	dataGridViewAtendidos->Rows->Clear();

	for each (datos_atencion ^ item in lista_atencion->ObtenerLista()) {
		dataGridViewAtendidos->Rows->Add(
			item->getdueno()->getDueno(),
			item->getdueno()->getContacto()
		);
	}
}
	   //BOTON ORDENAR LISTA ATENCION ASCENDENTE POR DUEÑO
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	dataGridViewAtendidos->Rows->Clear();

	System::Collections::Generic::List<datos_atencion^>^ listaTemp =
		gcnew System::Collections::Generic::List<datos_atencion^>(lista_atencion->ObtenerLista());

	// Usar método auxiliar en vez de lambda
	listaTemp->Sort(gcnew System::Comparison<datos_atencion^>(CompararDuenoAsc));

	for each (datos_atencion ^ item in listaTemp) {
		dataGridViewAtendidos->Rows->Add(
			item->getdueno()->getDueno(),
			item->getdueno()->getContacto()
		);
	}
}
	   //BOTON ORDENAR LISTA ATENCION DESCENDENTE POR DUEÑO
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	dataGridViewAtendidos->Rows->Clear();

	System::Collections::Generic::List<datos_atencion^>^ listaTemp =
		gcnew System::Collections::Generic::List<datos_atencion^>(lista_atencion->ObtenerLista());

	// Usar método auxiliar en vez de lambda
	listaTemp->Sort(gcnew System::Comparison<datos_atencion^>(CompararDuenoDesc));

	for each (datos_atencion ^ item in listaTemp) {
		dataGridViewAtendidos->Rows->Add(
			item->getdueno()->getDueno(),
			item->getdueno()->getContacto()
		);
	}
}

private:
static int CompararDuenoAsc(datos_atencion^ a, datos_atencion^ b) {
	if (a == nullptr && b == nullptr) return 0;
	if (a == nullptr) return -1;
	if (b == nullptr) return 1;
	return String::Compare(a->getdueno()->getDueno(), b->getdueno()->getDueno(), StringComparison::InvariantCultureIgnoreCase);
}

// Si también necesitas CompararDuenoDesc para el botón descendente:
static int CompararDuenoDesc(datos_atencion^ a, datos_atencion^ b) {
	if (a == nullptr && b == nullptr) return 0;
	if (a == nullptr) return 1;
	if (b == nullptr) return -1;
	return String::Compare(b->getdueno()->getDueno(), a->getdueno()->getDueno(), StringComparison::InvariantCultureIgnoreCase);
}
}; // Fin de la clase FormMenu

} // Fin del namespace SystemVETERINARIAv1