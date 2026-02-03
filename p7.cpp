#include <iostream>
using namespace std;
int main() {
    int multi = 0, noMulti = 0;
    for(int i = 1; i <= 50; i++) {
        if(i % 3 == 0) multi++;
        else noMulti++;
    }
    cout << "Multiplos de 3: " << multi << "\nNo multiplos: " << noMulti << endl;
    return 0;
}
