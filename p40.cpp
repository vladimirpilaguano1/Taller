#include <iostream>
using namespace std;

void analizar(int arr[], int tam) { // Arrays siempre decaen a punteros (similar a ref) pero aqui tratamos logica de lectura
    int may=arr[0], men=arr[0], p=0, n=0, z=0;
    for(int i=0; i<tam; i++) {
        if(arr[i] > may) may = arr[i];
        if(arr[i] < men) men = arr[i];
        if(arr[i] > 0) p++;
        else if(arr[i] < 0) n++;
        else z++;
    }
    cout << "Mayor: " << may << " Menor: " << men << endl;
    cout << "Pos: " << p << " Neg: " << n << " Ceros: " << z << endl;
}

int main() {
    int datos[5];
    for(int i=0; i<5; i++) { cout<<"Num: "; cin>>datos[i]; }
    analizar(datos, 5);
    return 0;
}
