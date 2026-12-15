#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        string s; cin >> s;
        char pen = 'R';
        int ans = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] != pen) {
                ans++;
            } else {
                if (pen == 'R') pen = 'B';
                else pen = 'R';
            }
        }
        cout << ans << endl;

    }
    return 0;
}