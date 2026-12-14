#include <iostream>
using namespace std;
int main() {
    int n; cin >> n;
    for (int i = 1; i <= n/2; i++) {
        for (int j = 1; j <= n/2; j++) {
            cout << '_' << ' ';
        }
        for (int j = n/2-i+1; j >= 1; j--) {
            cout << '_' << ' ';
        }
        cout << '*' << ' ';
        cout << endl;
    }
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n/2; j++) {
            cout << '_' << ' ';
            
        }
        for (int j = 1; j <= n; j++) {
            if (i == j || i + j == n+1) {
                cout << '*' << ' ';
            } else {
                cout << '_' << ' ';
            }
        }
        cout << endl;
    }
}