#include <iostream>
using namespace std;

int main() {
    int dato = 50;
    int *apuntador = &dato;
    
    cout << "Valor inicial: " << dato << endl;
    cout << "Direccion del dato: " << &dato << endl;
    cout << "Direccion guardada en el apuntador: " << apuntador << endl;
    cout << "Valor accedido mediante el apuntador: " << *apuntador << endl;
    
    *apuntador = 120;
    cout << "\n--- Tras modificar con el apuntador ---" << endl;
    cout << "Nuevo valor del dato: " << dato << endl;
    cout << "Valor por apuntador: " << *apuntador << endl;
    
    int &alias = dato;
    alias = 240;
    
    cout << "\n--- Tras modificar con el alias ---" << endl;
    cout << "Nuevo valor del dato: " << dato << endl;
    cout << "Valor por alias: " << alias << endl;
    cout << "Valor por apuntador: " << *apuntador << endl;
    
    cout << "\n=== DIRECCIONES ===" << endl;
    cout << "Direccion del dato: " << &dato << endl;
    cout << "Direccion almacenada en el apuntador: " << apuntador << endl;
    cout << "Direccion del apuntador: " << &apuntador << endl;
    cout << "Direccion del alias: " << &alias << endl;
    
    cout << "\n=== DEMOSTRACION ===" << endl;
    *apuntador = 400;
    cout << "Tras *apuntador = 400:" << endl;
    cout << "Dato: " << dato << ", Alias: " << alias << endl;
    
    alias = 800;
    cout << "Tras alias = 800:" << endl;
    cout << "Dato: " << dato << ", Apuntador: " << *apuntador << endl;
    
    cout << endl;
    cout << "STACK:" << endl;
    cout << "  dato - Direccion: " << &dato << endl;
    cout << "  apuntador - Direccion: " << &apuntador << endl;
    cout << "  alias - Direccion: " << &alias << endl;
    
    int* dinamico = new int(1600);
    cout << "\nHEAP:" << endl;
    cout << "  Valor en HEAP: " << *dinamico << " - Direccion HEAP: " << dinamico << endl;
    cout << "  Puntero en STACK: " << &dinamico << endl;
    
    cout << "\nCODE:" << endl;
    cout << "  Direccion de main: " << (void*)main << endl;
    
    delete dinamico;
    return 0;
}
