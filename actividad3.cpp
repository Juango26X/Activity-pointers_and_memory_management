#include <iostream>
using namespace std;

int main() {
    int lista[5] = {5, 15, 25, 35, 45};
    
    cout << "Lista original: ";
    for (int i = 0; i < 5; i++) {
        cout << lista[i] << " ";
    }
    cout << endl;
    
    cout << "\nDirecciones de memoria de la lista:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "lista[" << i << "] = " << lista[i] 
             << " - Direccion: " << &lista[i] << endl;
    }
    
    int *apuntador = lista;
    
    cout << "\n--- Modificando la lista mediante apuntadores ---" << endl;
    for (int i = 0; i < 5; i++) {
        *(apuntador + i) = *(apuntador + i) + 10;
    }
    
    cout << "Lista modificada: ";
    for (int i = 0; i < 5; i++) {
        cout << lista[i] << " ";
    }
    cout << endl;
    
    cout << "\n=== DIRECCIONES ===" << endl;
    cout << "Direccion de lista (lista[0]): " << &lista[0] << endl;
    cout << "Direccion guardada en el apuntador: " << apuntador << endl;
    cout << "Direccion del apuntador: " << &apuntador << endl;
    
    cout << "\n=== FORMAS DE ACCESO ===" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "Elemento " << i << ":" << endl;
        cout << "  lista[" << i << "] = " << lista[i] << endl;
        cout << "  *(lista + " << i << ") = " << *(lista + i) << endl;
        cout << "  *(apuntador + " << i << ") = " << *(apuntador + i) << endl;
        cout << "  apuntador[" << i << "] = " << apuntador[i] << endl;
        cout << "  Direccion: " << &lista[i] << endl;
    }
    
    cout << endl;
    cout << "STACK:" << endl;
    cout << "  lista - Direccion inicial: " << lista << endl;
    cout << "  apuntador - Direccion: " << &apuntador << endl;
    cout << "  Direcciones contiguas de lista:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "    lista[" << i << "] - Direccion: " << &lista[i] << endl;
    }
    
    int* listaDinamica = new int[3]{60, 70, 80};
    cout << "\nHEAP:" << endl;
    cout << "  listaDinamica - Direccion en HEAP: " << listaDinamica << endl;
    cout << "  Puntero listaDinamica - Direccion en STACK: " << &listaDinamica << endl;
    cout << "  Elementos en listaDinamica:" << endl;
    for (int i = 0; i < 3; i++) {
        cout << "    listaDinamica[" << i << "] = " << listaDinamica[i] 
             << " - Direccion: " << &listaDinamica[i] << endl;
    }
    
    cout << "\nCODE:" << endl;
    cout << "  Direccion de main: " << (void*)main << endl;

    delete[] listaDinamica;
    return 0;
}
