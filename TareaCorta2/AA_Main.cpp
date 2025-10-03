#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include "listaS.h"
#include "Bicola.h"

using namespace std;

int main() {
	for (int i = 1;i <= 5;i++) {
		int x;
		string linea;
		ifstream archivo;
		listaS listaprueba;
		Bicola bicola;
		archivo.open(("Arch"+to_string(i))+".txt", ios::in);
		cout << "\nDonde desea insertar el archivo " + to_string(i) + "\n1. Al frente\n2. Al final" << endl;
		cin >> x;
		if (x == 1) {
			while (getline(archivo, linea)) {
				stringstream ss(linea);
				string temp;
				getline(ss, temp);
				bicola.insertarFrente(temp);
			}
			bicola.actualizar_frente();
		}
		else if (x == 2) {
			while (getline(archivo, linea)) {
				stringstream ss(linea);
				string temp;
				getline(ss, temp);
				bicola.insertarFinal(temp);
			}
			bicola.actualizar_fondo();
		}
		else {
			cout << "Debe elegir una de las dos opciones " << endl;
		}
		bicola.mostrar();
	}
	

}