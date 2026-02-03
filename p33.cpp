#include <iostream>
#include <string>
using namespace std;

struct Cliente {
    string nombre;
    int edad;
};

int main() {
    Cliente lista[3];
    for(int i=0; i<3; i++) {
        cout << "Cliente " << i+1 << " Nombre: "; cin >> lista[i].nombre;
        cout << "Edad: "; cin >> lista[i].edad;
    }

    cout << "\n--- MAYORES DE EDAD ---" << endl;
    for(int i=0; i<3; i++) {
        if(lista[i].edad >= 18) {
            cout << lista[i].nombre << " (" << lista[i].edad << ")" << endl;
        }
    }
    return 0;
}
