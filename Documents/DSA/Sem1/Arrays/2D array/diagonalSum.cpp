#include <iostream>
using namespace std;
int main() {
    int n,m; cin >> n >> m;
    int arr[n][m];
    int diagSum = 0;
    for (int i = 0; i < n; i++) {
        diagSum += arr[i][i];
    } 
    cout << diagSum << endl;
}