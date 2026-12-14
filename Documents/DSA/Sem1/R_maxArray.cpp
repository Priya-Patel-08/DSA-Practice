#include <iostream>
using namespace std;
int maxArray(int arr[], int ind, int n) {
    if (ind == n-1) return arr[ind];
    int rmax = maxArray(arr, ind+1, n);
    return max(arr[ind], rmax);
}
int main() {
    int arr[] = {1, 2, 3, 4, 8, 4, 16, 4, 0, -5, -30};
    cout << maxArray(arr, 0, 11) << endl;
    return 0;
}
// Method 2, using 2 function parameters
int maxArray(int arr[], int ind) {
    if (ind == 0) return arr[ind];
    int rmax = maxArray(arr, ind-1);
    return max(arr[ind], rmax);
}
int main() {
    int arr[] = {1, 2, 3, 4, 8, 4, 16, 4, 0, -5, -30};
    int size = sizeof(arr)/sizeof(int);
    cout << maxArray(arr, size) << endl;
    return 0;
}