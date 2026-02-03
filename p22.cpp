#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v(15);
    int m3=0, m5=0, mAmbos=0;
    for(int i=0; i<15; i++) {
        cout << "Valor " << i+1 << ": "; cin >> v[i];
        if(v[i]%3 == 0) m3++;
        if(v[i]%5 == 0) m5++;
        if(v[i]%3 == 0 && v[i]%5 == 0) mAmbos++;
    }
    cout << "Multiplos de 3: " << m3 << "\nMultiplos de 5: " << m5 << "\nDe ambos: " << mAmbos << endl;
    return 0;
}
