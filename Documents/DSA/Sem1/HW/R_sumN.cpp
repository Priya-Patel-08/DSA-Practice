#include <iostream>
using namespace std;
int Nsum(int n) {
    if (n == 0) return n;
    return n + Nsum(n - 1);
}

int main() {
    int N; cin >> N;
    cout << Nsum(N) << endl;
    return 0;
}