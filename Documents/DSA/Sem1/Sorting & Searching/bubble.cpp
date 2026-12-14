#include <iostream>
using namespace std;
void bubbleSort(int arr[], int n) {    //O(n^2)   omega(n)    Stable
    for (int i = 0; i < n-1; i++) {
        bool isSort = false;
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                swap(arr[j], arr[j+1]); 
                isSort = true;
            }
        }
        if (!isSort) return;
    }
}
int main() {
    int arr[] = {4,5,75,2,1,5,2,1};
    int n = sizeof(arr)/sizeof(int);
    bubbleSort(arr, n);
    for (int i = 0; i < n; i++) cout << arr[i] << ' ';
    cout << endl;
    return 0;
}