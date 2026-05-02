#include <iostream>
#include "colaF.h"

using namespace std;

int main()
{
    colaF obre;
    int opcion, dato;
    float datoF;

    do
    {
        cout << "\n--- Menu de Cola ---" << endl;
        cout << "1. Insertar numero" << endl;
        cout << "2. Quitar numero" << endl;
        cout << "3. Mostrar cola" << endl;
        cout << "4. Insertar decimal" << endl;
        cout << "5. Mostrar decimales" << endl;
        cout << "6. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingresa numero: ";
                cin >> dato;
                obre.insertar(dato);
                break;

            case 2:
                obre.sacarDato();
                break;

            case 3:
                obre.mostrarCola();
                break;

            case 4:
                cout << "Ingresa decimal: ";
                cin >> datoF;
                obre.insertarFloat(datoF);
                break;

            case 5:
                obre.mostrarColaFloat();
                break;

            case 6:
                cout << "Saliendo..." << endl;
                break;

            default:
                cout << "Opcion invalida" << endl;
        }

    } while(opcion != 6);

    return 0;
}

