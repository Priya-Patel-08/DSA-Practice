#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 1; i <= t; i++) {
        int n; cin >> n;
        bool flag2 = false;
        for (int i = 1; i <= 2*n; i++) {
            if (i % 2) flag2 = !flag2;
            bool flag1 = flag2 ? false: true;
            for (int j = 1; j <= 2*n; j++) {
                if (j % 2) flag1 = !flag1;
                if (flag1) cout << '#'; 
                else cout << '.';
            }
            cout << endl;
        }
    }
    return 0;
}