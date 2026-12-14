#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 2; i <= n; i++) {
        int j = 2;
        for (; j * j <= i; j++) {
            if (i % j == 0) {
                break;
            }
        }
        if (j * j > i && n % i == 0) {        // just a little change in if condition
            cout << i << endl;
        }
    }
    return 0;
}