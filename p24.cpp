#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<float> sueldos(10);
    float suma=0;
    for(int i=0; i<10; i++) { 
        cout << "Sueldo " << i+1 << ": "; cin >> sueldos[i];
        suma += sueldos[i];
    }
    float prom = suma/10.0;
    int mas=0, menos=0;
    for(float s : sueldos) {
        if(s > prom) mas++;
        else menos++;
    }
    cout << "Promedio: " << prom << "\nMayor al promedio: " << mas << "\nMenor al promedio: " << menos << endl;
    return 0;
}
