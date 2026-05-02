#include <iostream>
#include "pilaF.h"

using namespace std;

int main()
{
    pilaF obre;
    int opcion;
    float dato;

    do
    {
        cout << "\n--- Menu de Pila Float ---" << endl;
        cout << "1. Agregar elemento" << endl;
        cout << "2. Quitar elemento" << endl;
        cout << "3. Mostrar pila" << endl;
        cout << "4. Verificar si esta vacia" << endl;
        cout << "5. Verificar si esta llena" << endl;
        cout << "6. Mostrar tamaño" << endl;
        cout << "7. Salir" << endl;
        cout << "Elige una opcion: ";
        cin >> opcion;

        switch(opcion)
        {
            case 1:
                cout << "Ingresa el dato: ";
                cin >> dato;
                obre.insertar(dato);
                break;

            case 2:
                obre.sacarDato();
                break;

            case 3:
                obre.mostrarPila();
                break;

            case 4:
                cout << (obre.estaVacia() ? "Pila vacia" : "No esta vacia") << endl;
                break;

            case 5:
                cout << (obre.estaLlena() ? "Pila llena" : "No esta llena") << endl;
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
