#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> arr = {1,2,3,4,5};        
    int n = 5;
    int k = 3;
    // for (int i = 0; i < k; i++) {           // O(n^2)
    //     int temp = arr[n-1];
    //     for (int j = n-2; j >= 0; j--) {
    //         arr[j+1] = arr[j];
    //     }
    //     arr[0] = temp;
    // }
    // vector<int> temp;         // O(n)
    // int k = k%n;
    // for (int i = n-k; i < n; i++) temp.push_back(arr[i]);
    // for (int i = 0; i < n-k; i++) temp.push_back(arr[i]);
    // for (int i = 0; i < n; i++) arr[i] = temp[i];
    for (int i = 0; i < n/2; i++) swap(arr[i], arr[n-i-1]);
    for (int i = 0; i < k/2; i++) swap(arr[i], arr[k-i-1]);
    for (int i = 0; i < n-k-1; i++) swap(arr[k+i], arr[n-i-1]);
    for (int i = 0; i < n; i++) cout << arr[i] << endl;
}