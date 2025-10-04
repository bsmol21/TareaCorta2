#include <iostream>
using namespace std;

const int TAM = 5; // Tamaño máximo de la pila

class Pila_nodos {
private:
    int arreglo[TAM]; // Arreglo para los elementos
    int tope;         // Indice del elemento superior

public:
    // Constructor
    Pila_nodos() {
        tope = -1; // Pila vacia
    }

    // Verifica si la pila esta vacia
    bool estaVacia() {
        return tope == -1;
    }

    // Verifica si la pila esta llena
    bool estaLlena() {
        return tope == TAM - 1; //5-1=4
    }

    // Inserta un elemento en la pila
    void push(int valor) { //10
        if (estaLlena()) {
            cout << "La pila esta llena. No se puede insertar.\n";
            return;
        }
        else
        {
            arreglo[++tope] = valor;
            cout << "Insertado: " << valor << endl;
        }
    }

    // Elimina el elemento del tope
    void pop() {//200 50 30 20 10         tope=4
        if (estaVacia()) {
            cout << "La pila esta vacia. No se puede eliminar.\n";
            return;
        }
        cout << "Eliminado: " << arreglo[tope--] << endl;
    }

    // Muestra el elemento superior sin eliminarlo
    int topepila() {
        if (estaVacia()) {
            cout << "La pila esta vacia.\n";
            return -1;
        }
        return arreglo[tope];
    }

    // Muestra el contenido de la pila
    void mostrar() {
        if (estaVacia()) {
            cout << "Pila vacia.\n";
            return;
        }
        cout << "Contenido de la pila: ";
        for (int i = tope; i >= 0; i--) { //i=4 3 2 1 0
            cout << arreglo[i] << " ";//100 50 30 20 10
        }
        cout << endl;
    }
};