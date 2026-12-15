#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int a, b, c; cin >> a >> b >> c;
        if (a == b && b == c) {
            cout << "NO\n";
            continue;
        }
        if (a > b) {
            if (a > c) a--;
            else c--;
        } else {
            if (b > c) b--;
            else c--;
        }
        if (a < b) {
            if (a < c) a++;
            else c++;
        } else {
            if (b < c) b++;
            else c++;
        }
        if (a == b && b == c) cout << "YES\n";
        else cout << "NO\n";
    }
    return 0;
}