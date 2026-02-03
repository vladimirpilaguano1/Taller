#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v(8);
    int mayor, menor;
    for(int i=0; i<8; i++) {
        cout << "Valor " << i+1 << ": "; cin >> v[i];
        if(i==0) { mayor=menor=v[i]; }
        if(v[i] > mayor) mayor = v[i];
        if(v[i] < menor) menor = v[i];
    }
    cout << "Maximo: " << mayor << "\nMinimo: " << menor << "\nRango: " << mayor-menor << endl;
    return 0;
}
