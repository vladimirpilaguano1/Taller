#include <iostream>
using namespace std;
int main() {
    int op, arr[10];
    bool ingresado = false;
    do {
        cout << "\n1. Ingresar 10 nums\n2. Promedio\n3. Mayor y Menor\n4. Contar Pos/Neg\n5. Salir\nOp: "; cin >> op;
        if(op==1) {
            for(int i=0; i<10; i++) { cout<<"Dato "<<i+1<<": "; cin>>arr[i]; }
            ingresado = true;
        } else if(ingresado) {
            if(op==2) {
                float s=0; for(int x:arr) s+=x;
                cout << "Promedio: " << s/10.0 << endl;
            }
            if(op==3) {
                int may=arr[0], men=arr[0];
                for(int x:arr) { if(x>may) may=x; if(x<men) men=x; }
                cout << "Mayor: " << may << " Menor: " << men << endl;
            }
            if(op==4) {
                int p=0, n=0;
                for(int x:arr) (x>=0) ? p++ : n++;
                cout << "Pos: " << p << " Neg: " << n << endl;
            }
        } else if (op != 5) cout << "Primero ingrese datos (Opcion 1)" << endl;
    } while(op != 5);
    return 0;
}
