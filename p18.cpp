#include <iostream>
#include <vector>
#include <cmath> // Para abs()
using namespace std;
int main() {
    vector<int> v(12);
    int sumPos=0, sumNeg=0, totalAbs=0;
    for(int i=0; i<12; i++) {
        cout << "Dato " << i+1 << ": "; cin >> v[i];
        if(v[i] >= 0) sumPos += v[i];
        else sumNeg += v[i];
        totalAbs += abs(v[i]);
    }
    cout << "Suma Positivos: " << sumPos << "\nSuma Negativos: " << sumNeg << "\nTotal Absoluto: " << totalAbs << endl;
    return 0;
}
