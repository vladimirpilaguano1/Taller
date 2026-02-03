#include <iostream>
using namespace std;
int main() {
    int nums[10], dentro=0, fuera=0;
    for(int i=0; i<10; i++) {
        cout << "Dato " << i+1 << ": "; cin >> nums[i];
        if(nums[i] >= 20 && nums[i] <= 80) dentro++;
        else fuera++;
    }
    cout << "En rango (20-80): " << dentro << " (" << (dentro*100.0)/10 << "%)" << endl;
    cout << "Fuera de rango: " << fuera << " (" << (fuera*100.0)/10 << "%)" << endl;
    return 0;
}
