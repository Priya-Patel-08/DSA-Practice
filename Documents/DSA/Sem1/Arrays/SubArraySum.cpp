#include <iostream>
using namespace std;
int main() {
    int arr[] = {1,2,3,4,5,6,7,8,9};
    int n = sizeof(arr) / sizeof(arr[0]);
    // for (int i = 0; i < n-1; i++) {
    //     int subSum = 0;
    //     for (int j = i; j < n; j++) {
    //         cout << arr[i] << ' ' << arr[j] << ' ';
    //         subSum += arr[j];
    //         cout << subSum << endl;
    // }
    // }
    return 0;
}