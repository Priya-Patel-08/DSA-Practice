// Given two sorted arrays A[] and B[] of size N and M. The task is to merge both the arrays into a single ArrayList in non-decreasing order but it contains only unique elements.
// Input Format: First line take an integer input from user as N , where N is the size of A[]. Second line takes N elements as Integer input in A[]. Third line take an integer input from user as M , where M is the size of B[]. Next line takes M elements as Integer input in B[].
// Constraints: 1 <= N <= 200 1 <= M <= 200 -1000 <= A[i], B[j] <= 1000
// Output Format: Print the merged Array.
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int n; cin >> n;
    vector<int> A(n);
    for (int i = 0; i < n; i++) cin >> A[i];
    int m; cin >> m;
    vector<int> B(n);
    for (int i = 0; i < m; i++) cin >> B[i];
    vector<int> merge;
    int i = 0;
    int j = 0;
    while (i < n && j < m) {
        if (A[i] <= B[j]) {
            if (merge.size() == 0 || merge.back() != A[i]) merge.push_back(A[i]);
            i++;
        } else {
            if (merge.size() == 0 || merge.back() != B[j]) merge.push_back(B[j]);
            j++;
        }
    }
    while (i < n) {
        if (merge.back() != A[i]) merge.push_back(A[i]);
        i++;
    }
    while (j < m) {
        if (merge.back() != B[j]) merge.push_back(B[j]);
        j++;
    }
    for (int i = 0; i < merge.size(); i++) cout << merge[i] << ' ';
    cout << endl;
    return 0;
}
