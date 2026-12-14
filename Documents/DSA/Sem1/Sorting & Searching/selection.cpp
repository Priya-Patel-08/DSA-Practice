#include <iostream>
using namespace std;
void selectionSort(int arr[], int n) {    // theta(n^2)  Unstable
    for (int i = 0; i < n-1; i++) {
        int index = i;
        for (int j = i+1; j < n; j++) {
            if (arr[j] < arr[index]) index = j;
        }
        swap(arr[i], arr[index]);   
    }
}
int main() {
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) cin >> arr[i];
    selectionSort(arr, n);
    for (int i = 0; i < n; i++) cout << arr[i] << endl;
    return 0;
}