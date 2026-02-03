#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Cliente {
    string nombre;
    int edad;
};

int main() {
    vector<Cliente> lista;
    char op;
    do {
        Cliente c;
        cout << "Nombre: "; cin >> c.nombre;
        cout << "Edad: "; cin >> c.edad;
        lista.push_back(c);
        cout << "Otro? (s/n): "; cin >> op;
    } while(op == 's' || op == 'S');

    cout << "\n--- LISTA ---" << endl;
    for(size_t i=0; i<lista.size(); i++) {
        cout << lista[i].nombre << " - " << lista[i].edad << " anios" << endl;
    }
    return 0;
}
