#include <iostream>
using namespace std;

int main() {
    int renglones, columnas;

    cout << "Ingrese el número de renglones: ";
    cin >> renglones;
    cout << "Ingrese el número de columnas: ";
    cin >> columnas;

    int **tabla = new int*[renglones];
    for (int i = 0; i < renglones; i++) {
        tabla[i] = new int[columnas];
    }

    cout << "\n--- Memoria reservada en el HEAP ---" << endl;
    cout << "Direccion del arreglo de punteros: " << tabla << endl;

    int valor = 1;
    for (int i = 0; i < renglones; i++) {
        for (int j = 0; j < columnas; j++) {
            tabla[i][j] = valor++;
        }
    }

    cout << "Contenido de la tabla:" << endl;
    for (int i = 0; i < renglones; i++) {
        for (int j = 0; j < columnas; j++) {
            cout << tabla[i][j] << "\t";
        }
        cout << endl;
    }

    cout << "\n--- Direcciones de memoria de la tabla ---" << endl;
    cout << "Direccion del arreglo de punteros: " << tabla << endl;
    for (int i = 0; i < renglones; i++) {
        cout << "Renglón " << i << " - Direccion: " << tabla[i] << endl;
        for (int j = 0; j < columnas; j++) {
            cout << "  tabla[" << i << "][" << j << "] = " << tabla[i][j]
                 << " - Direccion: " << &tabla[i][j] << endl;
        }
    }

    cout << endl;
    cout << "STACK:" << endl;
    cout << "  renglones - Valor: " << renglones << " - Direccion: " << &renglones << endl;
    cout << "  columnas - Valor: " << columnas << " - Direccion: " << &columnas << endl;
    cout << "  valor - Valor: " << valor << " - Direccion: " << &valor << endl;
    cout << "  tabla (puntero) - Direccion: " << &tabla << endl;

    cout << "\nHEAP:" << endl;
    cout << "  Arreglo de punteros - Direccion HEAP: " << tabla << endl;
    for (int i = 0; i < renglones; i++) {
        cout << "  Renglón " << i << " - Direccion HEAP: " << tabla[i] << endl;
    }

    cout << "  Diferencia entre renglones:" << endl;
    for (int i = 1; i < renglones; i++) {
        long diferencia = (long)tabla[i] - (long)tabla[i-1];
        cout << "    Renglón " << i-1 << " a " << i << ": " << diferencia << " bytes" << endl;
    }

    cout << "\nCODE:" << endl;
    cout << "  Direccion de main: " << (void*)main << endl;

    cout << "\n=== COMPARACION DE DIRECCIONES ===" << endl;
    cout << "STACK (renglones): " << &renglones << " (mas alta)" << endl;
    cout << "HEAP (tabla[0][0]): " << &tabla[0][0] << " (media)" << endl;
    cout << "CODE (main): " << (void*)main << " (mas baja)" << endl;

    cout << "\n--- Liberando memoria ---" << endl;
    for (int i = 0; i < renglones; i++) {
        delete[] tabla[i];
        cout << "Memoria liberada del renglón " << i << endl;
    }
    delete[] tabla;
    tabla = nullptr;

    cout << "Memoria liberada correctamente." << endl;
    return 0;
}
