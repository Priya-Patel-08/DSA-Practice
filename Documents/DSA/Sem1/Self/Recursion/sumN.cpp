#include <iostream>
using namespace std;
int sumN(int N) {
    if (N == 1) return 1;
    return N + sumN(N-1);
}

int main() {
    int N; cin >> N;
    cout << sumN(N) << endl;
    return 0;
}