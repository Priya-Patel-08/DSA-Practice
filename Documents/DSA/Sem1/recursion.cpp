#include <iostream>
using namespace std;
void print1toN(int N) {
    if (N == 0) return;
    print1toN(N-1);
    cout << N << endl;
}
void printNto1(int N) {
    if (N == 0) return;
    cout << N << endl;
    printNto1(N-1);
}
int main() {
    int n; cin >> n;
    print1toN(n);
    printNto1(n);
    return 0;
}
