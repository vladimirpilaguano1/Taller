#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Ingrese numero: "; cin >> n;
    if(n >= 10 && n <= 50) cout << "Valido: Esta en rango 10-50";
    else cout << "No valido";
    return 0;
}
