#include <iostream>
#include <string>

using namespace std;

struct Producto {
    int codigo;
    string nombre;
    double precio;
};

struct Nodo {
    Producto dato;
    Nodo* siguiente;
};

int main() {

    cout << "Nombre: Erick Rolando Sapon Portela" << endl << endl;

    Nodo* cabeza = nullptr;
    Nodo* ultimo = nullptr;

     int i = 0;
    while (i < 4) {
        Nodo* nuevoNodo = new Nodo();
        nuevoNodo->siguiente = nullptr;

        cout << "--- Ingrese datos del producto " << (i + 1) << " ---" << endl;
        cout << "Codigo: ";
        cin >> nuevoNodo->dato.codigo;
        cin.ignore();

        cout << "Nombre: ";
        getline(cin, nuevoNodo->dato.nombre);

        cout << "Precio: Q";
        cin >> nuevoNodo->dato.precio;
        cout << endl;

        if (cabeza == nullptr) {
            cabeza = nuevoNodo;
            ultimo = nuevoNodo;
        } else {
            ultimo->siguiente = nuevoNodo;
            ultimo = nuevoNodo;
        }

        i++;
    }


    cout << "--- LISTA DE PRODUCTOS ---" << endl;
    Nodo* auxiliar = cabeza;
    double totalAcumulado = 0.0;

    while (auxiliar != nullptr) {
        cout << "Codigo: " << auxiliar->dato.codigo << endl;
        cout << "Nombre: " << auxiliar->dato.nombre << endl;
        cout << "Precio: Q" << auxiliar->dato.precio << endl;
        cout << "--------------------" << endl;

        totalAcumulado += auxiliar->dato.precio;
        auxiliar = auxiliar->siguiente;
    }


    cout << "Total acumulado: Q" << totalAcumulado << endl << endl;


    Nodo* nodoABorrar = cabeza;
    while (nodoABorrar != nullptr) {
        cabeza = cabeza->siguiente;
        delete nodoABorrar;
        nodoABorrar = cabeza;
    }

    return 0;
}