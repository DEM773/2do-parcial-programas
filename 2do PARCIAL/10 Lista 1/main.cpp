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
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamano" << endl;
        cout << "7. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingresa dato: ";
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
                cout << (obre.estaVacia() ? "Lista vacia" : "No esta vacia") << endl;
                break;

            case 5:
                cout << (obre.estaLlena() ? "Lista llena" : "No esta llena") << endl;
                break;

            case 6:
                cout << "Tamano: " << obre.tamano() << endl;
                break;

            case 7:
                cout << "Saliendo..." << endl;
                break;

            default:
                cout << "Opcion invalida" << endl;
        }

    } while(opcion != 7);

    return 0;
}
