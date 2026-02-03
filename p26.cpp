#include <iostream>
using namespace std;
int main() {
    int op;
    float a, b;
    do {
        cout << "\n1. Ingresar numeros\n2. Suma y Resta\n3. Mayor\n4. Salir\nOpcion: "; cin >> op;
        if(op==1) { cout<<"Ingrese 2 nums: "; cin>>a>>b; }
        if(op==2) cout<<"Suma: "<<a+b<<" Resta: "<<a-b<<endl;
        if(op==3) cout<<"Mayor: "<<(a>b?a:b)<<endl;
    } while(op != 4);
    return 0;
}
