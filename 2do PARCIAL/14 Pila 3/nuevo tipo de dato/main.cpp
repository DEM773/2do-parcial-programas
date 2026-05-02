#include <iostream>
#include "pila2.h"

using namespace std;

int main()
{
    pila obre;
    int opcion, dato;
    float decimal;

    do
    {
        cout << "\n--- Menu de Pila ---" << endl;
        cout << "1. Insertar datos" << endl;
        cout << "2. Quitar dato" << endl;
        cout << "3. Mostrar pila" << endl;
        cout << "4. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingresa numero: ";
                cin >> dato;
                cout << "Ingresa decimal: ";
                cin >> decimal;
                obre.insertar(obre.tope, dato, decimal);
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
