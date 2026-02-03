#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Estudiante {
    string nombre;
    float n1, n2, n3, prom;
};

int main() {
    Estudiante est;
    ofstream archivo("notas.txt", ios::app); // Para guardar
    
    cout << "Ingrese Nombre: "; cin >> est.nombre;
    cout << "Nota 1, 2, 3: "; cin >> est.n1 >> est.n2 >> est.n3;
    est.prom = (est.n1 + est.n2 + est.n3) / 3.0;
    
    
    if(archivo.is_open()){
        archivo << est.nombre << " " << est.n1 << " " << est.n2 << " " << est.n3 << " " << est.prom << endl;
        archivo.close();
    }
    
    
    string buscar;
    cout << "Ingrese nombre a buscar: "; cin >> buscar;
    
    ifstream leer("notas.txt");
    bool encontrado = false;
    while(leer >> est.nombre >> est.n1 >> est.n2 >> est.n3 >> est.prom) {
        if(est.nombre == buscar) {
            cout << "Promedio: " << est.prom << " - " << (est.prom >= 7 ? "Aprueba" : "Reprueba") << endl;
            encontrado = true;
        }
    }
    if(!encontrado) cout << "No existe." << endl;
    
    return 0;
}
