#include "listaS.h"
#include <iostream>
#include <string>
using namespace std;

//----------------------------------------------------#LISTA SIMPLE

listaS::~listaS()
{
    nodo* aux;

    while (primero) {
        aux = primero;
        primero = primero->siguiente;
        delete aux;
    }
    primero = NULL;
}

int listaS::largoLista() {
    int cont = 0;

    pnodo aux = primero;
    if (ListaVacia()) {
        return cont;
    }
    else {
        while (aux != NULL) {
            aux = aux->siguiente;
            cont++;
        }
        return cont;
        cout << endl;
    }

}

void listaS::InsertarInicio(string v)//6
{
    if (ListaVacia())
    {

        primero = new nodo(v);//6

    }
    else
    {
        //primera forma
        // primero=new nodo (v,primero);   

       //segunda forma
        pnodo nuevo = new nodo(v);//1
        nuevo->siguiente = primero;//2
        primero = nuevo;




    }
}

void listaS::InsertarFinal(string v)//76
{
    if (ListaVacia()) {
        primero = new nodo(v);
    }
    else
    {
        //primera forma
        pnodo aux =  primero; 
        while (aux->siguiente != NULL) {
            aux = aux->siguiente;  
        }
        aux->siguiente = new nodo(v);
            

        //segunda forma 
       /* pnodo aux = primero;
         while ( aux->siguiente != NULL)
          aux= aux->siguiente;
         pnodo nuevo=new nodo(v);
         aux->siguiente=nuevo;*/
    }
}


void listaS::InsertarPos(string v, int pos)
{
    if (ListaVacia())
        primero = new nodo(v);
    else {
        if (pos <= 1)
        {
            //OPcion1
            pnodo nuevo = new nodo(v);
            nuevo->siguiente = primero;
            primero = nuevo;
            //OPcion 2
            //InsertarInicio(v);
        }
        else {
            nodo* aux = primero;
            int i = 2;
            while ((i != pos) && (aux->siguiente != NULL)) {
                i++;
                aux = aux->siguiente;
            }
            pnodo nuevo = new nodo(v);
            nuevo->siguiente = aux->siguiente;
            aux->siguiente = nuevo;

        }
    }
}

void listaS::BorrarFinal()
{
    if (ListaVacia()) {
        cout << "No hay elementos en la lista:" << endl;

    }
    else {

        if (primero->siguiente == NULL)
        {
            pnodo temp = primero;
            primero = NULL;
            delete temp;;
        }
        else {

            pnodo aux = primero;
            while (aux->siguiente->siguiente != NULL) {
                aux = aux->siguiente;

            }

            pnodo temp = aux->siguiente;
            aux->siguiente = NULL;
            delete temp;
        }
    }
}

void listaS::BorrarInicio()
{
    if (ListaVacia()) {
        cout << "No hay elementos en la lista:" << endl;

    }
    else {
        if (primero->siguiente == NULL)
        {
            pnodo temp = primero;
            primero = NULL;
            delete temp;
        }
        else
        {

            pnodo aux = primero;
            primero = primero->siguiente;
            delete aux;
        }
    }
}

void listaS::borrarPosicion(int pos) {
    if (ListaVacia()) {
        cout << "Lista vacia" << endl;
    }
    else {
        if ((pos > largoLista()) || (pos < 0)) {
            cout << "Error en posicion" << endl;
        }
        else {
            if (pos == 1)
            {
                /*	pnodo temp=primero;
                    primero=primero->siguiente;
                    delete temp;*/
                BorrarInicio();
            }
            else {
                int cont = 2;
                pnodo aux = primero;
                while (cont < pos) {
                    aux = aux->siguiente;
                    cont++;
                }
                pnodo temp = aux->siguiente;
                aux->siguiente = aux->siguiente->siguiente;
                delete temp;
            }
        }
    }

}

void listaS::Mostrar()
{
    pnodo aux = primero;
    if (primero == NULL)
        cout << "\nNo hay elementos\n";
    else
    {
        while (aux)
        {
            cout << aux->valor << endl;
            aux = aux->siguiente;
        }
    }
}

bool listaS::Eliminar(string valbuscado) { //este metodo y el siguienbte se usan en TablaHashing
    pnodo aux = primero;
    pnodo ant = nullptr;

    while (aux != nullptr) {
        if (aux->valor == valbuscado) {
            if (ant == nullptr) {
                // Eliminar primero
                primero = aux->siguiente;
            }
            else {
                ant->siguiente = aux->siguiente;
            }
            delete aux;
            return true;
        }
        ant = aux;
        aux = aux->siguiente;
    }

    return false;  // No se encontró
}

bool listaS::Buscar(string valbuscado) {//
    pnodo aux = primero;
    while (aux != nullptr) {
        if (aux->valor == valbuscado)
            //44==44si 44=18x 18=18si
            //cout << aux->valor << endl;//44 18
        return true;
        aux = aux->siguiente;
    }
    return false;
} //NOTA : algunos comentarios ya estaban desde la explicacion de la profe, me da pereza borrarlos, 
//por lo que simplemente se deben ignorar