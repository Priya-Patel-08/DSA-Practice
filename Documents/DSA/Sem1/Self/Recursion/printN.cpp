#include <iostream>
using namespace std;
void printN(int N) {
    if (N == 0) return;
    return printN(N-1);
    cout << N << endl;
}
int main() {
    int n; cin >> n;
    printN(n);
    return 0;
}