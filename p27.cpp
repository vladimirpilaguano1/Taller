#include <iostream>
using namespace std;
int main() {
    int op, n;
    do {
        cout << "\n1. Ingresar numero\n2. Verificar Rango (1-100)\n3. Verificar Par/Impar\n4. Salir\nOpcion: ";
        cin >> op;
        if(op==1) { cout << "Numero: "; cin >> n; }
        else if(op==2) {
            if(n>=1 && n<=100) cout << "SI esta en rango 1-100" << endl;
            else cout << "NO esta en rango" << endl;
        }
        else if(op==3) {
            if(n%2==0) cout << "Es PAR" << endl;
            else cout << "Es IMPAR" << endl;
        }
    } while(op != 4);
    return 0;
}
