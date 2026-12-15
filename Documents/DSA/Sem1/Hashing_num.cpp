#include <iostream>
using namespace std;
int main() {
    int n; cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    // pre computation
    int hash[100001] = {0};  // 10^5
    for (int i = 0; i < n; i++) {
        hash[arr[i]] += 1;
    }
    int q; cin >> q;
    while (q--) {
        int n; cin >> n;
        cout << hash[n] << endl;
    }
    return 0;
}