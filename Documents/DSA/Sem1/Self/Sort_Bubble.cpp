#include <iostream>
using namespace std;
void Bubblesort(int arr[], int n) {
    for (int i = 0; i < n-1; i++) {
        // bool isSwap = false.        // little optimization
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                swap(arr[j],arr[j+1]);
                // isSwap = true;
            }

        }
        // if (!isSwap) return;      // returns if the array is sorted
    }
}
int main() {
    int n = 5;
    int arr[] = {2, 4, 3, 1, 5};
    Bubblesort(arr, n);
    for (int i = 0; i < n; i++) cout << arr[i] << ' ';
    cout << endl;
    return 0;
}