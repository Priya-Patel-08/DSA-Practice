#include <iostream>
using namespace std;
void primeFactors(int n) {
    for (int i = 2; i < n; i++) {
        int j = 2;
        for (; j * j <= i; j++) {
            if (i % j == 0) {
                break;
            }
        }
        if (j * j > i && n % i == 0) {
            cout << i << endl;
        }
    }
}
int main() {
    int N; cin >> N;
    primeFactors(N);
    return 0;
}