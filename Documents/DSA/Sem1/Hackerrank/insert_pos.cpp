// Given a sorted array of distinct integers and a target value, return the index if the target is found. If not, return the index where it would be if it were inserted in order. You must write an algorithm with O(log n) runtime complexity.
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
    int t; cin >> t;
    int left = 0;
    int right = n-1;
    int mid;
    while (left <= right) {
        mid = left + (right - left) / 2;
        if (arr[mid] == t) {cout << mid << endl; return 0;}
        else if (arr[mid] > t) right = mid - 1;
        else left = mid + 1; 
    }
    cout << left << endl;
    return 0;
}

