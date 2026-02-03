#include <iostream>
using namespace std;
int main() {
    int n, suma = 0;
    cout << "Ingrese numero positivo: "; cin >> n;
    for(int i = 1; i <= 10; i++) {
        int res = n * i;
        cout << n << " x " << i << " = " << res << endl;
        suma += res;
    }
    cout << "Suma resultados: " << suma << endl;
    return 0;
}
