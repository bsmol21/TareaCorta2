#pragma once
#include <string>

using std::string;

class nodo
{

public:
    nodo(string v);
    nodo(string v, nodo* signodo);    
	void colocarSiguiente(nodo* sig) { siguiente = sig; }
	nodo* obtenerSiguiente() { return siguiente; }
    string obtenerValor() { return valor; }
private:
    string valor;
    nodo* siguiente;// Clase Autoreferencia


    friend class listaS;
};
typedef nodo* pnodo;
