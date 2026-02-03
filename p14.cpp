#include <iostream>
using namespace std;
int main() {
    float notas[10], suma=0;
    int aprob=0, reprob=0;
    for(int i=0; i<10; i++){
        cout << "Nota " << i+1 << ": "; cin >> notas[i];
        suma += notas[i];
        if(notas[i] >= 7) aprob++; else reprob++;
    }
    cout << "Promedio: " << suma/10 << "\nAprobados: " << aprob << "\nReprobados: " << reprob << endl;
    return 0;
}
