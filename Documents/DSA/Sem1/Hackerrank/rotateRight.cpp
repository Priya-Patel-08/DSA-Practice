// John is an athlete who has been training for a marathon for months. He uses a fitness app to track his progress, which stores his daily running data in an array. However, due to a bug in the app, the data is stored is not in order. To fix this, John needs to rotate the array to the right by a certain number of steps. Can you help John by writing a program that rotates the array to the right by k steps, where k is a non-negative integer?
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
    int k; cin >> k;
    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin()+k);
    reverse(arr.begin()+k, arr.end());
    for (int i = 0; i < n; i++) cout << arr[i] << ' ';
    cout << endl;
    return 0;
}
