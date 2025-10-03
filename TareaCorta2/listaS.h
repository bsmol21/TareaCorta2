#pragma once
#include <iostream>
#include "nodo.h"

using namespace std;
//------------------------------------------------------------//LISTA SIMPLE

class listaS
{
public:
    listaS() { primero = NULL; }//constructor
    ~listaS();//destructor

    void InsertarInicio(string v);//No retornan nada
    void InsertarFinal(string v);
    void InsertarPos(string v, int pos);
    bool ListaVacia() { return primero == NULL; } //retorna True o False
	void Mostrar();
    void BorrarFinal();
    void BorrarInicio();
    void borrarPosicion(int pos);
    int largoLista();// retorno un valor numerico
    bool Eliminar(string valbuscado);
    bool Buscar(string valbuscado);
    nodo* obtenerPrimero() { return primero; }

private:
    pnodo primero;
};

typedef listaS* pListaS;


