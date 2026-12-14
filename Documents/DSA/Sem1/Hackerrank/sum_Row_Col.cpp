// You are given a matrix with R rows and C columns of integers. Print two lines:
// Line 1: the R row sums, top to bottom, separated by single spaces.
// Line 2: the C column sums, left to right, separated by single spaces.
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int R, C; cin >> R >> C;
    vector<vector<int>> matrix(R, vector<int> (C));
    int Rsum[500] = {}, Csum[500] = {};
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < C; j++) {
            cin >> matrix[i][j];
            Csum[j]+= matrix[i][j];
            Rsum[i] += matrix[i][j];
        }
    }
    for (int i = 0; i < R; i++) cout << Rsum[i] << ' ';
    cout << endl;
    for (int i = 0; i < C; i++) cout << Csum[i] << ' ';
    cout << endl;
    return 0;
}