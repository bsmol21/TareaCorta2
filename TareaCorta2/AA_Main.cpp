#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include "listaS.h"
#include "Bicola.h"

using namespace std;

int main() {
	Bicola bicola;
	for (int i = 1;i <= 5;i++) {
		int x;
		ifstream archivo;
		archivo.open(("Arch"+to_string(i))+".txt", ios::in);
		cout << "\nDonde desea insertar el archivo " + to_string(i) + "\n1. Al frente\n2. Al final" << endl;
		cin >> x;
		if (x == 1) {
			bicola.insertarFrente(archivo);
		}
		else if (x == 2) {
			bicola.insertarFinal(archivo);
		}
		else {
			cout << "Debe elegir una de las dos opciones " << endl;
		}
		bicola.mostrar();
	}
	


}