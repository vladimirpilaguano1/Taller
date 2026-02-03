#include <iostream>
using namespace std;
int main() {
    float nums[15], sumPos=0, sumNeg=0;
    int cPos=0, cNeg=0;
    for(int i=0; i<15; i++) {
        cout << "Dato " << i+1 << ": "; cin >> nums[i];
        if(nums[i] > 0) { sumPos += nums[i]; cPos++; }
        else if(nums[i] < 0) { sumNeg += nums[i]; cNeg++; }
    }
    if(cPos>0) cout << "Promedio Positivos: " << sumPos/cPos << endl;
    if(cNeg>0) cout << "Promedio Negativos: " << sumNeg/cNeg << endl;
    return 0;
}
