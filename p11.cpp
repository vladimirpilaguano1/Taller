#include <iostream>
using namespace std;
int main() {
    float nums[10], suma=0;
    int pos=0, neg=0;
    for(int i=0; i<10; i++){
        cout << "Dato " << i+1 << ": "; cin >> nums[i];
        suma += nums[i];
        if(nums[i] > 0) pos++;
        else if(nums[i] < 0) neg++;
    }
    cout << "Suma: " << suma << "\nPromedio: " << suma/10 << endl;
    cout << "% Positivos: " << (pos*100.0)/10 << "%\n% Negativos: " << (neg*100.0)/10 << "%" << endl;
    return 0;
}
