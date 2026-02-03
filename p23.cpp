#include <iostream>
using namespace std;
int main() {
    float precios[10], subtotal=0;
    for(int i=0; i<10; i++) { cout<<"Precio "<<i+1<<": "; cin >> precios[i]; subtotal += precios[i]; }
    float iva = subtotal * 0.12;
    cout << "Subtotal: " << subtotal << "\nIVA: " << iva << "\nTotal: " << subtotal+iva << endl;
    return 0;
}
