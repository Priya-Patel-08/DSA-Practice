#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        int n; cin >> n;
        int arr[n];
        int osum = 0;
        int esum = 0;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            if (arr[i] % 2 == 0) {
                esum += arr[i];
            } else {
                osum += arr[i];
            }
        }
        if (esum > osum) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        } 
        
    }
    return 0;
}