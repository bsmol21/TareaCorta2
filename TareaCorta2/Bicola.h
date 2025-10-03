#include <iostream>
#include "listaS.h"
using namespace std;

#define TAM 5

class Bicola {
private:
    pListaS datos[TAM];
    int frente;
    int fondo;
    int cantidad;

public:
    Bicola();
    bool estaVacia();
    bool estaLlena();
    void insertarFrente(string v);
    void insertarFinal(string v);
    void eliminarFrente();
    void eliminarFinal();
    void mostrar();
    void actualizar_fondo();
    void actualizar_frente();

};
