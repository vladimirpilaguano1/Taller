#include <iostream>
using namespace std;
int main() {
    int n, dentro=0, fuera=0;
    for(int i=0; i<15; i++){
        cout << "Ingrese num " << i+1 << ": "; cin >> n;
        if(n >= 20 && n <= 80) dentro++;
        else fuera++;
    }
    cout << "Dentro (20-80): " << dentro << "\nFuera: " << fuera << endl;
    return 0;
}
