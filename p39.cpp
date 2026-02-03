#include <iostream>
#include <vector>
using namespace std;

void procesar(vector<int> v) { // Paso por valor (copia)
    int suma=0, par=0, impar=0;
    for(int x : v) {
        suma += x;
        if(x%2 == 0) par++; else impar++;
    }
    cout << "Suma: " << suma << endl;
    cout << "Promedio: " << suma/(float)v.size() << endl;
    cout << "Pares: " << par << " Impares: " << impar << endl;
}

int main() {
    vector<int> nums(5);
    for(int i=0; i<5; i++) { cout<<"Dato: "; cin>>nums[i]; }
    procesar(nums);
    return 0;
}
