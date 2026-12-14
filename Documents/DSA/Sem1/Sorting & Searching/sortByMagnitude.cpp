#include <iostream>
#include <cmath>
using namespace std;
void sorting(int arr[], int n) {  
    for (int i = 1; i < n; i++) {
        for (int j = i; j > 0; j--) {
            if (abs(arr[j]) < abs(arr[j-1])) swap(arr[j], arr[j-1]);
            else break;
        }
    }
}
int main() {
    int arr[]={-19, 2, 1, 7,8,50,18,4,3};
    sorting(arr, 9);
    for (int i = 0; i < 9; i++) {
        cout << arr[i] << ' ';
    }
    cout << endl;
}