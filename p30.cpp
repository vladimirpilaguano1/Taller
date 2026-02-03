#include <iostream>
using namespace std;
int main() {
    int m[2][4], mayor, fMay, cMay;
    for(int i=0; i<2; i++) {
        for(int j=0; j<4; j++) {
            cout << "Pos ["<<i<<"]["<<j<<"]: "; cin >> m[i][j];
            if(i==0 && j==0) { mayor=m[i][j]; fMay=i; cMay=j; }
            if(m[i][j] > mayor) {
                mayor = m[i][j];
                fMay = i; cMay = j;
            }
        }
    }
    cout << "Numero Mayor: " << mayor << " en Fila " << fMay << " Columna " << cMay << endl;
    return 0;
}
