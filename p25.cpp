#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<float> notas(10);
    float suma=0, maxN, minN;
    int aprob=0, reprob=0;
    
    for(int i=0; i<10; i++) {
        cout << "Nota " << i+1 << ": "; cin >> notas[i];
        suma += notas[i];
        if(i==0) { maxN=minN=notas[i]; }
        if(notas[i] > maxN) maxN = notas[i];
        if(notas[i] < minN) minN = notas[i];
        
        if(notas[i] >= 7) aprob++; else reprob++;
    }
    
    cout << "--- RESUMEN ---" << endl;
    cout << "Promedio General: " << suma/10.0 << endl;
    cout << "Nota mas alta: " << maxN << " | Mas baja: " << minN << endl;
    cout << "Aprobados: " << (aprob*100.0)/10 << "%" << endl;
    cout << "Reprobados: " << (reprob*100.0)/10 << "%" << endl;
    return 0;
}
