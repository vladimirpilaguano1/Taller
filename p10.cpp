#include <iostream>
using namespace std;
int main() {
    int sumPar=0, sumImpar=0;
    for(int i=1; i<=100; i++){
        if(i%2 == 0) sumPar += i;
        else sumImpar += i;
    }
    cout << "Suma Pares: " << sumPar << "\nSuma Impares: " << sumImpar << endl;
    if(sumPar > sumImpar) cout << "La suma de PARES es mayor";
    else cout << "La suma de IMPARES es mayor";
    return 0;
}
