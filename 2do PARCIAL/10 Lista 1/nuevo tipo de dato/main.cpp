#include <iostream>
#include "listaF.h"

using namespace std;

int main()
{
    listaF obre;
    int opcion, dato;
    float datoF;

    do
    {
        cout << "\n--- Menu de Lista ---" << endl;
        cout << "1. Insertar numero" << endl;
        cout << "2. Mostrar lista" << endl;
        cout << "3. Eliminar dato" << endl;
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
                obre.mostrarDatos();
                break;

            case 3:
                obre.eliminarDato();
                break;

            case 4:
                cout << "Ingresa decimal: ";
                cin >> datoF;
                obre.insertarFloat(datoF);
                break;

            case 5:
                obre.mostrarDatosFloat();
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
