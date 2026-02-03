
#include <iostream>
#include <vector>
#include <fstream>
using namespace std;

void ingresar(vector<float> &v) {
    float nota;
    cout << "Ingrese notas (-1 para terminar): ";
    while(cin >> nota && nota != -1) v.push_back(nota);
}

void guardar(const vector<float> &v) {
    ofstream arch("calificaciones.txt");
    for(float n : v) arch << n << endl;
    arch.close();
}

int main() {
    vector<float> notas;
    ingresar(notas);
    guardar(notas);
    
    ifstream leer("calificaciones.txt");
    vector<float> datos;
    float n, suma=0;
    while(leer >> n) { datos.push_back(n); suma += n; }
    
    float prom = suma / datos.size();
    int mayor=0, menor=0;
    for(float x : datos) (x > prom) ? mayor++ : menor++;
    
    cout << "Total: " << datos.size() << "\nPromedio: " << prom << endl;
    cout << "Sobre prom: " << mayor << "\nBajo prom: " << menor << endl;
    return 0;
}
