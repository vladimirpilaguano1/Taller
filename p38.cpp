#include <iostream>
using namespace std;

void llenar(float arr[], int tam) {
    for(int i=0; i<tam; i++) {
        cout << "Venta " << i+1 << ": "; cin >> arr[i];
    }
}

void calculos(float arr[], int tam) {
    float total=0;
    for(int i=0; i<tam; i++) total += arr[i];
    float prom = total/tam;
    int mayores=0;
    for(int i=0; i<tam; i++) if(arr[i] > prom) mayores++;
    
    cout << "Total Ventas: " << total << endl;
    cout << "Promedio: " << prom << endl;
    cout << "Ventas mayores al promedio: " << mayores << endl;
}
int main() {
    float ventas[5]; 
    llenar(ventas, 5);
    calculos(ventas, 5);
    return 0;
}
