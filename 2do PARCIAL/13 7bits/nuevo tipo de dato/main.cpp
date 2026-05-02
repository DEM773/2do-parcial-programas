#include <iostream>
#include "lista2.h"

using namespace std;

int main()
{
    lista obre;
    int opcion, dato;
    float decimal;

    do
    {
        cout << "\n--- Menu de Lista ---" << endl;
        cout << "1. Insertar datos" << endl;
        cout << "2. Mostrar lista" << endl;
        cout << "3. Eliminar dato" << endl;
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
                obre.insertar(obre.cab, dato, decimal);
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
