#pragma once
#include <iostream>
#include <string>
#include "Bicola.h"

using namespace std;


    Bicola::Bicola() {
        frente = 0;
        fondo = -1;
        cantidad = 0;
        for (int i = 0; i < TAM; i++) {
            datos[i] = new listaS();
        }
    }

    bool Bicola::estaVacia() {
        return cantidad == 0;
    }

    bool Bicola::estaLlena() {
        return cantidad == TAM;
    }

    void Bicola::insertarFrente(string valor) {
        if (estaLlena()) {
            cout << "Bicola llena. No se puede insertar al frente.\n";
            return;
        }
        else
        {
            datos[frente]->InsertarFinal(valor);
            cout << "Insertado al frente: " << valor << endl;
        }
    }

    void Bicola::insertarFinal(string valor) {
        if (estaLlena()) {
            cout << "Bicola llena. No se puede insertar al final.\n";
            return;
        }
        else
        {
            if (fondo < 0) {
                datos[fondo + TAM]->InsertarFinal(valor);
            }
            else {
                datos[fondo]->InsertarFinal(valor);
            }
            cout << "Insertado al final: " << valor << endl;
        }
    }

    void Bicola::actualizar_fondo() {
        cantidad++;
        fondo = (fondo + 1) % TAM;
    }

    void Bicola::actualizar_frente() {
        cantidad++;
        frente = (frente - 1 + TAM) % TAM;
    }

    void Bicola::eliminarFrente() {
        if (estaVacia()) {
            cout << "Bicola vacia. No se puede eliminar del frente.\n";
            return;
        }
        cout << "Eliminado del frente: " << datos[frente] << endl;
        frente = (frente + 1) % TAM;
        cantidad--;
    }

    void Bicola::eliminarFinal() {
        if (estaVacia()) {
            cout << "Bicola vacia. No se puede eliminar del final.\n";
            return;
        }
        cout << "Eliminado del final: " << datos[fondo] << endl;
        fondo = (fondo - 1 + TAM) % TAM;
        cantidad--;
    }

    void Bicola::mostrar() {
        if (estaVacia())
        {
            cout << "Bicola vacia.\n";
            return;
        }
        else
        {
            cout << "Contenido de la bicola: ";
            int i = frente;
            for (int pos = 0; pos < cantidad; pos++)
            {
                datos[i]->Mostrar();
                i = (i + 1) % TAM;
            }
        }
    }