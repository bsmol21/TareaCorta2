#pragma once
#include <iostream>
#include <string>
#include "Bicola.h"
#include <sstream>
#include <fstream>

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

    void Bicola::insertarFrente(ifstream& archivo) {
        if (estaLlena()) {
            cout << "Bicola llena. No se puede insertar al frente.\n";
            return;
        }
        else
        {
            frente = (frente - 1 + TAM) % TAM;
            string linea;
            string temp;
            while (getline(archivo, linea)) {
                stringstream ss(linea);
                getline(ss, temp);
                datos[frente]->InsertarFinal(temp);
                cout << "Insertado al frente: " << temp << endl;
            }
            cantidad++;
            
            
        }
    }

    void Bicola::insertarFinal(ifstream& archivo) {
        if (estaLlena()) {
            cout << "Bicola llena. No se puede insertar al final.\n";
            return;
        }
        else
        {
            fondo = (fondo + 1) % TAM;
            string linea;
            string temp;
            while (getline(archivo, linea)) {
                stringstream ss(linea);
                getline(ss, temp);
                datos[fondo]->InsertarFinal(temp);
                cout << "Insertado al final: " << temp << endl;
            }
            cantidad++;
        }
    }

    void Bicola::actualizar_fondo() {
        fondo = (fondo + 1) % TAM;
    }

    void Bicola::actualizar_frente() {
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
            cout << "Contenido de la bicola:\n ";
            int i = frente;
            for (int pos = 0; pos < cantidad; pos++)
            {
                datos[i]->Mostrar();
                i = (i + 1) % TAM;
                cout << endl;
            }
            /*for (int pos = frente; pos != fondo;pos++) {
                datos[pos]->Mostrar();
                cout << endl;
            }*/
        }
    }