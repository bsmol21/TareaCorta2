#include "nodo.h"
#include <iostream>
#include <string>

//----------------------------------------------------#NODO SIMPLE

using namespace std;

nodo::nodo(string v) {
    valor = v;
    siguiente = NULL;
}

nodo::nodo(string v, nodo* signodo) {
    valor = v;
    siguiente = signodo;
}
