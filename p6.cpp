#include <iostream>
using namespace std;
int main() {
    for(int i = 1; i <= 20; i++) {
        if(i % 2 == 0) cout << i << " es Par" << endl;
        else cout << i << " es Impar" << endl;
    }
    return 0;
}
