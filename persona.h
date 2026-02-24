#ifndef PERSONA_H
#define PERSONA_H

#include <string>
using namespace std;

class Persona {

protected:
    string cui;
    string nombres;
    string apellidos;
    string direccion;
    int telefono;
    string fecha_nacimiento;
    bool genero; // true = masculino, false = femenino

public:
    Persona();
    void crear();
    void leer();
    void actualizar();
    void borrar();
};

#endif
