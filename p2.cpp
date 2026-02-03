#include <iostream>
using namespace std;
int main() {
    int n;
    cout << "Ingrese numero: "; cin >> n;
    if( !(n >= 10 && n <= 50) ) cout << "ADVERTENCIA: Fuera de rango";
    else cout << "No valido";
    return 0;
}
