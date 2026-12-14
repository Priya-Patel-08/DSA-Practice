// There are some children in park playing with sticks, represented by an array. They have some N number of sticks of different lengths. Now they want to align them in a particular order so that initially length of sticks increases, then decreases. Help the children in doing so. Take an array of size N as input. If number of sticks are odd ((2*N)+1), then align N sticks in increasing order and remaining N+1 in decreasing order If number of sticks are even (2*N), then align N sticks in increasing order and remaining N in decreasing order.
// Note: You should not use inbuilt sorting function.
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int n; cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];
    for (int i = 0; i < n-1; i++) {
        for (int j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) swap (arr[j], arr[j+1]);
        }
    }
    for (int i = n-1; i > n/2; i--) {
        for (int j = n-1; j >= n/2+(n-i); j--) {
            if (arr[j] > arr[j-1]) swap (arr[j], arr[j-1]);
        }
    }
    for (int i = 0; i < n; i++) cout << arr[i] << ' ';
    cout << endl;
    return 0;
}
