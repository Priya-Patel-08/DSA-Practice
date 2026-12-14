#include <iostream>
using namespace std;
int main() {
    int n; cin >> n;
    for (int i = 1; i <= 2*n-1; i++) {
        if (i <= n/2) {
            for (int j = 1; j <= n; j++) {
            if (i+j == n+1) {
                cout << '*' << ' ';
            } else {
                cout << '_' << ' ';
            }
        }
        }
        for (int j = 1; j <= 2*n-1; j++) {
            if (i > n/2 && i < 3*n/2+1) {
                if (i == j || i + j == 2*n) {
                    cout << '*' << ' ';
                } else {
                    cout << '_' << ' ';
                }  
            }
            
        }
        cout << endl;
    }
}






// 11 12 13     5 6 7.    16 18 20
// 7 8 9      1 2 3.      8 10 12