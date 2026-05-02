#include <iostream>
#include "cola.h"

using namespace std;

int main()
{
    cola obre;
    int opcion, dato;

    do
    {
        cout << "\n--- Menu de Cola ---" << endl;
        cout << "1. Insertar dato" << endl;
        cout << "2. Quitar dato" << endl;
        cout << "3. Mostrar cola" << endl;
        cout << "4. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingresa dato: ";
                cin >> dato;
                obre.insertar(obre.frente, obre.fin, dato);
                break;

            case 2:
                obre.sacarDato();
                break;

            case 3:
                obre.mostrarDatos();
                break;

            case 4:
                cout << "Saliendo..." << endl;
                break;

            default:
                cout << "Opcion invalida" << endl;
        }

    } while(opcion != 4);

    return 0;
}
