#include <iostream>
#include "persona.h"

using namespace std;

Persona::Persona() {
    cui = "";
    nombres = "";
    apellidos = "";
    direccion = "";
    telefono = 0;
    fecha_nacimiento = "";
    genero = true;
}

void Persona::crear() {
    cout << "\n--- CREAR PERSONA ---\n";

    cout << "CUI: ";
    getline(cin, cui);

    cout << "Nombres: ";
    getline(cin, nombres);

    cout << "Apellidos: ";
    getline(cin, apellidos);

    cout << "Direccion: ";
    getline(cin, direccion);

    cout << "Telefono: ";
    cin >> telefono;
    cin.ignore();

    cout << "Fecha Nacimiento: ";
    getline(cin, fecha_nacimiento);

    cout << "Genero (1=Masculino, 0=Femenino): ";
    cin >> genero;
    cin.ignore();
}

void Persona::leer() {
    cout << "\nCUI: " << cui;
    cout << "\nNombres: " << nombres;
    cout << "\nApellidos: " << apellidos;
    cout << "\nDireccion: " << direccion;
    cout << "\nTelefono: " << telefono;
    cout << "\nFecha Nacimiento: " << fecha_nacimiento;
    cout << "\nGenero: " << (genero ? "Masculino" : "Femenino") << endl;
}

void Persona::actualizar() {
    cout << "\n--- ACTUALIZAR PERSONA ---\n";
    crear();  // vuelve a pedir datos
}

void Persona::borrar() {
    cui = "";
    nombres = "";
    apellidos = "";
    direccion = "";
    telefono = 0;
    fecha_nacimiento = "";
    genero = true;

    cout << "\nDatos borrados correctamente.\n";
}
