#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> v(10);
    int suma=0, sobreProm=0;
    for(int i=0; i<10; i++) { cin >> v[i]; suma += v[i]; }
    float prom = suma/10.0;
    for(int i=0; i<10; i++) if(v[i] > prom) sobreProm++;
    cout << "Suma: " << suma << "\nPromedio: " << prom << "\nSobre promedio: " << sobreProm << endl;
    return 0;
}
