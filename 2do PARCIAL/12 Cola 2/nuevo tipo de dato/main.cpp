#include <iostream>
#include "cola2.h"

using namespace std;

int main()
{
    cola obre;
    int opcion;
    int x;
    float y;

    do
    {
        cout << "\n--- Menu de Cola ---" << endl;
        cout << "1. Insertar dato" << endl;
        cout << "2. Mostrar datos" << endl;
        cout << "3. Eliminar dato" << endl;
        cout << "4. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingresa entero: ";
                cin >> x;

                cout << "Ingresa decimal: ";
                cin >> y;

                obre.insertar(obre.frente, obre.fin, x, y);
                break;

            case 2:
                obre.mostrarDatos();
                break;

            case 3:
                obre.sacarDato();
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
