#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int n, q; cin >> n >> q;
        int arr[n];
        int sum = 0;
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
            sum += arr[i];
        }
        for (int i = 0; i < q; i++) {
            int l, r, k; cin >> l >> r >> k;
            int s_sum = 0;
            for (int i = l-1; i <= r-1; i++) {
                s_sum += arr[i];
            }
            int ans = sum - s_sum + (k*(r-l+1));
            if (ans % 2) cout << "YES" << endl;
            else cout << "NO" << endl;
        }
    }
    return 0;
}