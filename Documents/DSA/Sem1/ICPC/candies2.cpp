#include <iostream>
#include <climits>
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int n; cin >> n;
        int candies[n];
        int min = INT32_MAX;
        for (int i = 0; i < n; i++) {
            cin >> candies[i];
            if (candies[i] < min) min = candies[i];
        }
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (candies[i] > min) ans += (candies[i] - min);
        }
        cout << ans << endl;
    }
}