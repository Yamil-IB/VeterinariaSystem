#pragma once
using namespace std;
using namespace System::Collections::Generic;
using namespace System;

namespace ClassLibraryVeterinaria {
	// CLASE PARA GUARDAR LOS DATOS DE CADA CLIENTE
	public ref class Datos
	{
		// TODO: Agregue aquí los métodos de esta clase.
		private:
			String^ Dueno;
			String^ Contacto;
			String^ Hora_llegada;
			int cantmascotas;
		public:
			Datos(String^ Dueno, String^ Contacto, String^ Hora_llegada, int cantmascotas) {
				this->Dueno = Dueno;
				this->Contacto = Contacto;
				this->Hora_llegada = Hora_llegada;
				this->cantmascotas = cantmascotas;
			}
			String^ getDueno() { return Dueno; }
			String^ getContacto() { return Contacto; }
			String^ getHora_llegada() { return Hora_llegada; }
			int getcantmascotas() { return cantmascotas; }
			void setDueno(String^ _Dueno) { Dueno = _Dueno; }
			void setContacto(String^ _Contacto) { Contacto = _Contacto; }
			void setHora_llegada(String^ _Hora_llegada) { Hora_llegada = _Hora_llegada; }
			void setcantmascotas(int _cantmascotas) { cantmascotas = _cantmascotas; }
	};

	// CLASE PARA TRABAJAR LA COLA DE LA VETERINARIA
	public ref class cola_veterinaria {
	private:
		LinkedList<Datos^>^ cola; //defino la decola 
	public:
		cola_veterinaria() {
			cola = gcnew LinkedList<Datos^>();
		}
		void AgregarInicio(Datos^ c) {
			cola->AddFirst(c);
		}
		void AgregarFinal(Datos^ c) {
			cola->AddLast(c);
		}
		Datos^ EliminarInicio() {
			if (cola->Count == 0) return nullptr;
			Datos^ Dato = cola->First->Value;
			cola->RemoveFirst();
			return Dato;
		}
		Datos^ EliminarFinal() {
			if (cola->Count == 0) return nullptr;
			Datos^ Dato = cola->Last->Value;
			cola->RemoveLast();
			return Dato;
		}

		LinkedList<Datos^>^ ObtenerLista() {
			return cola;
		
		}
		int ObtenerCantidad() {
			return cola->Count;	
	    }
	};

	// CLASE PARA TRABAJAR CON LA PILA DE LA VETERINARIA
	public ref class pila_veterinaria
	{
	private:
			Stack <Datos^>^ pila; //defino la pila 
	public:
			pila_veterinaria() {
				pila = gcnew Stack<Datos^>();
			}
			void Agregar(Datos^ c) {
				pila->Push(c);
			}
			Datos^ Eliminar() {
				if (pila->Count == 0) return nullptr;
				Datos^ Dato = pila->Peek();
				pila->Pop();
				return Dato;
			}
			int ObtenerCantidad() {
				return pila->Count;
			}
	};



	//CLASE PARA LOS DATOS DE LA LISTA
	public ref class datos_atencion
	{
	private:
		DateTime fechaAtencion;
		double costo;
		bool pagado;
		Datos^ dueno;

	public:
		datos_atencion(DateTime fechaAtencion, double costo, bool pagado, Datos^ dueno) {
			this->fechaAtencion = fechaAtencion;
			this->costo = costo;
			this->pagado = pagado;
			this->dueno = dueno;
		}

		Datos^ getdueno() { return dueno; }
		DateTime getfechaAtencion() { return fechaAtencion; }
		double getcosto() { return costo; }
		bool getpagado() { return pagado; }


		void setdueno(Datos^ _dueno) { dueno = _dueno; }
		void setfechaAtencion(DateTime _fechaAtencion) { fechaAtencion = _fechaAtencion; }
		void setcosto(int _costo) { costo = _costo; }
		void setpagado(bool _pagado) { pagado = _pagado; }
	};

	//CLASE PARA TRABAJAR LA LISTA DE ATENCION VETERINARIA
	public ref class lista_Atencion_veterinaria
	{
	private:
		List <datos_atencion^>^ Lista; //defino la lista 

	public:
		lista_Atencion_veterinaria() {
			Lista = gcnew List<datos_atencion^>();
		}

		void Agregar(datos_atencion^ c) {
			Lista->Add(c);
		}
		//editando desde aqui
		// BUSCAR POR DUEÑO
		datos_atencion^ BuscarPorDueno(String^ nombreBuscado) {
			for (int i = 0; i < Lista->Count; i++) {
				if (Lista[i]->getdueno()->getDueno()->Equals(nombreBuscado,
					StringComparison::InvariantCultureIgnoreCase)) {

					return Lista[i];
				}
			}
			return nullptr;
		}

		datos_atencion^ Primero() {
			if (Lista->Count > 0)
				return Lista[0];
			else
				return nullptr;
		}

		datos_atencion^ Ultimo() {
			if (Lista->Count > 0)
				return Lista[Lista->Count - 1];
			else
				return nullptr;
		}

		datos_atencion^ Anterior(String^ nombreBuscado) {
			for (int i = 0; i < Lista->Count; i++) {
				if (Lista[i]->getdueno()->getDueno()->Equals(nombreBuscado,
					StringComparison::InvariantCultureIgnoreCase)) {
					if (i > 0)
						return Lista[i - 1]; // anterior
					else
						return nullptr; // no hay anterior 
				}
			}
			return nullptr; // no se encontró la mascota 
		}

		datos_atencion^ Siguiente(String^ nombreBuscado) {
			for (int i = 0; i < Lista->Count; i++) {
				if (Lista[i]->getdueno()->getDueno()->Equals(nombreBuscado,
					StringComparison::InvariantCultureIgnoreCase)) {
					if (i < Lista->Count - 1)
						return Lista[i + 1]; // siguiente 
					else
						return nullptr; // no hay siguiente 
				}
			}
			return nullptr; // no se encontró la mascota 
		}

		int ObtenerCantidad() {
			return Lista->Count;
		}

		List<datos_atencion^>^ ObtenerLista() {
			return Lista;
		}

		bool Eliminar(String^ nombreBuscado) {
			for (int i = 0; i < Lista->Count; i++) {
				if (Lista[i]->getdueno()->getDueno()->Equals(nombreBuscado,
					StringComparison::InvariantCultureIgnoreCase)) {
					Lista->RemoveAt(i);// elimina 
					return true;
				}
			}
			return false;
		}
		
	


	};


};