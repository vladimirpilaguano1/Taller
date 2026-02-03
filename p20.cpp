#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<float> v(10);
    float sumaCuad=0;
    for(int i=0; i<10; i++) {
        cout << "Num " << i+1 << ": "; cin >> v[i];
        float cuad = v[i]*v[i];
        cout << "Cuadrado: " << cuad << endl;
        sumaCuad += cuad;
    }
    cout << "Suma Cuadrados: " << sumaCuad << "\nPromedio Cuadrados: " << sumaCuad/10.0 << endl;
    return 0;
}
