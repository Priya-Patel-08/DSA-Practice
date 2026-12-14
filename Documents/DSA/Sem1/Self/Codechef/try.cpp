#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int n, k; cin >> n >> k;
        vector<char> room(n);
        for (int i = 0; i < n; i++) cin >> room[i];
        int ans = 0;
        int st = n-1;
        while (st >= 0) {
            if (room[st] == '1') {
                ans++;
                int i = st;
                for (; i > max(1,st-k); i--) room[i] = '0';
                st = i;
            } else st--;
        }
        cout << ans << endl;
    }
    return 0;
}