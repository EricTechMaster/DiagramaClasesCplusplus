#ifndef ESTUDIANTE_H
#define ESTUDIANTE_H

#include "persona.h"

class Estudiante : public Persona {

private:
    string carnet;

public:
    Estudiante();
    void setCarnet(string c);
    string getCarnet();
    void leer();
};

#endif
