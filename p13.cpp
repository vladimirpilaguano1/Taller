#include <iostream>
using namespace std;
int main() {
    int nums[12], sumaPares = 0, sumaImpares = 0;
    for(int i=0; i<12; i++) {
        cout << "Numero " << i+1 << ": "; cin >> nums[i];
        if(nums[i] % 2 == 0) sumaPares += nums[i];
        else sumaImpares += nums[i];
    }
    cout << "Suma Pares: " << sumaPares << "\nSuma Impares: " << sumaImpares << endl;
    if(sumaPares > sumaImpares) cout << "Gana suma de PARES" << endl;
    else if(sumaImpares > sumaPares) cout << "Gana suma de IMPARES" << endl;
    else cout << "Son iguales" << endl;
    return 0;
}
