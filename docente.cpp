#include <iostream>
#include "docente.h"

using namespace std;

Docente::Docente() : Persona() {
    codigo = "";
    nit = "";
    salario = 0;
    profesion = "";
}

void Docente::setDatos(string c, string n, float s, string p) {
    codigo = c;
    nit = n;
    salario = s;
    profesion = p;
}

void Docente::leer() {
    Persona::leer();
    cout << "Codigo: " << codigo << endl;
    cout << "NIT: " << nit << endl;
    cout << "Salario: Q" << salario << endl;
    cout << "Profesion: " << profesion << endl;
}
