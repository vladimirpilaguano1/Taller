#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

struct Cliente { string nombre; int edad; };

int main() {
    vector<Cliente> v;
    ofstream arch("clientes34.txt");
    int n;
    cout << "Cuantos clientes?: "; cin >> n;
    
    for(int i=0; i<n; i++){
        Cliente c;
        cout << "Nombre: "; cin >> c.nombre;
        cout << "Edad: "; cin >> c.edad;
        v.push_back(c);
        arch << c.nombre << " " << c.edad << endl;
    }
    arch.close();
    
    // Busqueda
    string buscar;
    cout << "Buscar nombre: "; cin >> buscar;
    bool enc = false;
    for(size_t i=0; i<v.size(); i++){
        if(v[i].nombre == buscar) {
            cout << "Encontrado. Edad: " << v[i].edad << endl;
            enc = true;
        }
    }
    if(!enc) cout << "No encontrado." << endl;
    return 0;
}
