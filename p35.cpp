#include <iostream>
#include <vector>
#include <fstream>
#include <string>
using namespace std;

struct Cliente { string nombre; int edad; float consumo; };

int main() {
    ofstream arch("consumos.txt");
    int n;
    cout << "Cantidad clientes: "; cin >> n;
    for(int i=0; i<n; i++){
        Cliente c;
        cout << "Nombre: "; cin >> c.nombre;
        cout << "Edad: "; cin >> c.edad;
        cout << "Consumo: "; cin >> c.consumo;
        arch << c.nombre << " " << c.edad << " " << c.consumo << endl;
    }
    arch.close();
    
    ifstream leer("consumos.txt");
    Cliente c;
    float total=0, maxConsumo=-1;
    int count=0;
    string nombreMax;
    
    while(leer >> c.nombre >> c.edad >> c.consumo) {
        total += c.consumo;
        count++;
        if(c.consumo > maxConsumo) {
            maxConsumo = c.consumo;
            nombreMax = c.nombre;
        }
    }
    
    cout << "Consumo Total: " << total << endl;
    cout << "Promedio: " << (count>0 ? total/count : 0) << endl;
    cout << "Mayor Consumo: " << nombreMax << " (" << maxConsumo << ")" << endl;
    
    return 0;
}
