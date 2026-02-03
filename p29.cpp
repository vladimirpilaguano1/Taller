#include <iostream>
using namespace std;
int main() {
    int m[3][3], sumaTotal=0;
    for(int i=0; i<3; i++) {
        int sumaFila=0;
        for(int j=0; j<3; j++) {
            cout<<"Pos ["<<i<<"]["<<j<<"]: "; cin>>m[i][j];
            sumaFila += m[i][j];
            sumaTotal += m[i][j];
        }
        cout << "Suma Fila " << i << ": " << sumaFila << endl;
    }
    cout << "Suma Total Matriz: " << sumaTotal << endl;
    return 0;
}
