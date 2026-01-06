#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Carrera{
	string placa;
	string propietario;
	int puntos;
};
vector<Carrera> carrera;

void Crear(vector<Carrera> &carrera){
	cout<<"Crear"<<endl;
	int com;
	cout<<"Ingrese competidores:";
	cin>>com;
	
	for(int i=0;i<com;i++){
		Carrera c;
		cout<<"Competidor"<<i+1<<endl;
		cout<<"Nombre:";
		cin.ignore();
		getline(cin,c.propietario);
		cout<<"Placa:";
		cin>>c.placa;
		cout<<"Puntos:";
		cin>>c.puntos;
		carrera.push_back(c);
	}	
}

void Mostra(const vector<Carrera> &carrera){
	for(int i=0;i<(int)carrera.size();i++){
		Carrera c;
		cout<<"Competidor "<<i+1<<endl;
		cout<<"Nombre:"<<carrera[i].propietario<<endl;
		cout<<"Placa:"<<carrera[i].placa<<endl;
		cout<<"Puntos:"<<carrera[i].puntos<<endl;
	}	
}
void sumarPuntos(const vector<Carrera> &carrera){
	if(carrera.empty()){
		cout<<"No se ingresaron corredores...";
	}
	int totalpunto=0;
	for(int i=0;i<(int)carrera.size();i++){
		totalpunto+=carrera[i].puntos;	
	}
	cout<<"Puntos totales:"<<totalpunto<<endl;
	
}

void mayorymenor(const vector<Carrera> &carrera){
	if(carrera.empty()){
		cout<<"No se ingresaron corredores...";
	}
	int mayor=carrera[0].puntos;
	int menor=carrera[0].puntos;

	for(int i=1;i<(int)carrera.size();i++){
		if(carrera[i].puntos>mayor){
			mayor=carrera[i].puntos;
		}	
		if(carrera[i].puntos<mayor){
			menor=carrera[i].puntos;
		}
	}
	cout<<"Mayor"<<mayor<<endl;
	cout<<"Menor"<<menor<<endl;
}

void Eliminar(vector<Carrera> &carrera){
	cout<<"Eliminar por placa";
	if(carrera.empty()){
		cout<<"No se ingresaron corredores...";
	}
	string placaeliminar;
	
	cout<<"Ingrese placa a eliminar";
	cin>>placaeliminar;
	bool eliminado=false;
	
	for(int i=0;i<(int)carrera.size();i++){
		if(placaeliminar==carrera[i].placa){
			carrera.erase(carrera.begin()+i);
			eliminado=true;
			cout<<"Competidor eliminado...";
			break;	
		}
	}
	if(!eliminado){
		cout<<"Placa no encontrada...";
	}

}

int main() {
	int opcion;
	do{
		cout<<"1.Crear";
		cout<<"2.Mostar";
		cout<<"3.Sumar puntos";
		cout<<"4.Mayor y menor puntaje";
		cout<<"5.Eliminar";
		cout<<"6.Salir";
		cout<<"Opcion";
		cin>>opcion;
		switch (1) {
			case 1:
				Crear(carrera);
				break;
			case 2:
				Mostra(carrera);
				break;
			case 3:
				sumarPuntos(carrera);
				break;
			case 4:
				mayorymenor(carrera);
			    break;
			case 5:
				Eliminar(carrera);
				break;
			case 6:
				cout<<"Saliendo del programa...";
				break;
			default:
				cout<<"Ingrese una opcion valida";
				break;
		}
	}while(opcion!=6);
	return 0;
}
