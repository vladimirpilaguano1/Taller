#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> edades(10);
    int suma=0, mayores=0, menores=0;
    for(int i=0; i<10; i++) { 
        cout << "Edad " << i+1 << ": "; cin >> edades[i];
        suma += edades[i];
    }
    float prom = suma/10.0;
    for(int e : edades) {
        if(e > prom) mayores++;
        else menores++;
    }
    cout << "Promedio: " << prom << "\nMayores al promedio: " << mayores << "\nMenores/Iguales: " << menores << endl;
    return 0;
}
