#include <iostream>
using namespace std;
int main() {
    int n,m; cin >> n >> m;
    int arr[n][m];
    for (int i = 0; i < n; i++) for (int j = 0; j < m ; j++) cin >> arr[i][j];
    for (int i = 0; i < n; i++){
        int Rsum = 0;
        for (int j = 0; j < m; j++) {
            Rsum+=arr[i][j];
        }
        cout << Rsum << endl;
    }
    for (int j = 0; j < m; j++)  {
        int Csum = 0;
        for (int i = 0; i < n; i++) {
            Csum += arr[i][j];
        }
        cout << Csum << endl;
    }
    return 0;
}