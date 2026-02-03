
#include <iostream>
#include <vector>
#include <fstream>
using namespace std;


void ingresarVentas(vector<double> &v) {
    double venta;
    cout << "Ingrese ventas (0 para fin): ";
    while(cin >> venta && venta != 0) v.push_back(venta);
}

int main() {
    vector<double> ventasInicial;
    ingresarVentas(ventasInicial);
    
    
    ofstream arch("ventas.txt");
    for(double v : ventasInicial) arch << v << endl;
    arch.close();
    
   
    vector<double> ventasArchivo;
    ifstream leer("ventas.txt");
    double v, suma=0;
    while(leer >> v) {
        ventasArchivo.push_back(v);
        suma += v;
    }
    
    if(ventasArchivo.empty()) return 0;
    double promedio = suma / ventasArchivo.size(); // Solo una vez [cite: 371]
    
    int mayores=0, menores=0;
    for(double x : ventasArchivo) {
        if(x > promedio) mayores++;
        else if(x < promedio) menores++;
    }
    
    cout << "Total Ventas: " << suma << endl;
    cout << "Promedio: " << promedio << endl;
    cout << "Mayores al promedio: " << mayores << endl;
    cout << "Menores al promedio: " << menores << endl;
    
    return 0;
}
