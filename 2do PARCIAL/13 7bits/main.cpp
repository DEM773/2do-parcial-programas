#include <iostream>
#include "lista.h"

using namespace std;

int main()
{
    lista obre;
    int opcion, dato;

    do
    {
        cout << "\n--- Menu de Lista ---" << endl;
        cout << "1. Insertar dato" << endl;
        cout << "2. Mostrar lista" << endl;
        cout << "3. Eliminar dato" << endl;
        cout << "4. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingresa dato: ";
                cin >> dato;
                obre.insertar(obre.cab, dato);
                break;

            case 2:
                obre.mostrarDatos();
                break;

            case 3:
                obre.eliminarDato();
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
