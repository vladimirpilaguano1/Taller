#include <iostream>
#include <vector>
using namespace std;

void llenar(vector<int> &v) {
    for(int i=0; i<v.size(); i++) {
        cout << "Valor " << i+1 << ": "; cin >> v[i];
    }
}

void calculos(vector<int> &v) {
    int suma = 0, mayor = v[0], menor = v[0];
    for(int x : v) {
        suma += x;
        if(x > mayor) mayor = x;
        if(x < menor) menor = x;
    }
    cout << "Suma: " << suma << "\nPromedio: " << suma/v.size() << "\nMayor: " << mayor << "\nMenor: " << menor << endl;
}

int main() {
    vector<int> num(5); 
    llenar(num);
    calculos(num);
    return 0;
}
