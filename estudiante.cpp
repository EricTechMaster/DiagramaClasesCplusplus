#include <iostream>
#include "estudiante.h"

using namespace std;

Estudiante::Estudiante() : Persona() {
    carnet = "";
}

void Estudiante::setCarnet(string c) {
    carnet = c;
}

string Estudiante::getCarnet() {
    return carnet;
}

void Estudiante::leer() {
    Persona::leer();
    cout << "Carnet: " << carnet << endl;
}
