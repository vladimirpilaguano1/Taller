#include <iostream>
using namespace std;
int main() {
    int m[4][4], pos=0, neg=0, ceros=0;
    for(int i=0; i<4; i++) {
        for(int j=0; j<4; j++) {
            cout << "Pos ["<<i<<"]["<<j<<"]: "; cin >> m[i][j];
            if(m[i][j] > 0) pos++;
            else if(m[i][j] < 0) neg++;
            else ceros++;
        }
    }
    cout << "Positivos: " << pos << "\nNegativos: " << neg << "\nCeros: " << ceros << endl;
    return 0;
}
