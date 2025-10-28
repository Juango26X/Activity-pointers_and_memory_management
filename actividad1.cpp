#include <iostream>
using namespace std;

int main() {
    int edad = 18;
    cout << "=== EJERCICIO DE PUNTEROS ===" << endl;
    cout << "Valor inicial de la variable 'edad': " << edad << endl;
    cout << "Dirección de memoria de 'edad': " << &edad << endl;


    int *ptrEdad = &edad;   
    *ptrEdad = 30;          


    cout << "\n=== DESPUÉS DE MODIFICAR MEDIANTE PUNTERO ===" << endl;
    cout << "Nuevo valor de 'edad': " << edad << endl;
    cout << "Dirección de 'edad' (misma): " << &edad << endl;
    cout << "Valor accedido por el puntero: " << *ptrEdad << endl;
    cout << "Dirección almacenada en el puntero: " << ptrEdad << endl;

    int contador = 50;
    cout << "\n=== STACK (Pila) ===" << endl;
    cout << "Variable local 'contador' - Valor: " << contador 
         << " - Dirección: " << &contador << endl;
    cout << "Puntero 'ptrEdad' - Dirección en STACK: " << &ptrEdad << endl;


    int *ptrHeap = new int(500);
    cout << "\n=== HEAP (Memoria Dinámica) ===" << endl;
    cout << "Variable en HEAP - Valor: " << *ptrHeap 
         << " - Dirección en HEAP: " << ptrHeap << endl;
    cout << "Puntero 'ptrHeap' - Dirección en STACK: " << &ptrHeap << endl;


    cout << "\n=== CODE (Código del Programa) ===" << endl;
    cout << "Dirección de la función main(): " << (void*)main << endl;

    delete ptrHeap;
    ptrHeap = nullptr;

    cout << "\nMemoria liberada correctamente." << endl;
    return 0;
}
