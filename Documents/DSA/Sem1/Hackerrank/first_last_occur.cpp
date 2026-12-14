// You are given an array of N integers sorted in non-decreasing order, and an integer target T. Print two 0-indexed positions on a single line, separated by one space: the smallest index at which T appears, the largest index at which T appears. If T does not appear at all, print -1 -1.
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int N; cin >> N;
    vector<int> arr(N);
    for (int i = 0; i < N; i++) cin >> arr[i];
    int t; cin >> t;
    int first = -1, last = -1;
    for (int i = 0; i < N; i++) {
        if (arr[i] == t) {
            if (first == -1) first = i;
            last = i;
        }
    }
    cout << first << ' ' << last << endl;
    return 0;
}