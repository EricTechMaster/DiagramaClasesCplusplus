#include <iostream>
#include "estudiante.h"
#include "docente.h"

using namespace std;

int main() {

    Estudiante e;
    Docente d;

    int opcion;

    do {
        cout << "\n===== MENU =====";
        cout << "\n1. Crear Estudiante";
        cout << "\n2. Mostrar Estudiante";
        cout << "\n3. Borrar Estudiante";
        cout << "\n4. Crear Docente";
        cout << "\n5. Mostrar Docente";
        cout << "\n6. Salir";
        cout << "\nOpcion: ";
        cin >> opcion;
        cin.ignore();

        switch(opcion) {

        case 1:
            e.crear();
            cout << "Carnet: ";
            {
                string c;
                getline(cin, c);
                e.setCarnet(c);
            }
            break;

        case 2:
            e.leer();
            break;

        case 3:
            e.borrar();
            break;

        case 4:
            d.crear();
            {
                string codigo, nit, profesion;
                float salario;

                cout << "Codigo: ";
                getline(cin, codigo);

                cout << "NIT: ";
                getline(cin, nit);

                cout << "Salario: ";
                cin >> salario;
                cin.ignore();

                cout << "Profesion: ";
                getline(cin, profesion);

                d.setDatos(codigo, nit, salario, profesion);
            }
            break;

        case 5:
            d.leer();
            break;

        }

    } while(opcion != 6);

    return 0;
}
