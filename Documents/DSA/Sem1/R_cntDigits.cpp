#include <iostream>
using namespace std;
int digits(int n) {
    if (n== 0) return 0;
    return 1 + digits(n / 10);
}
int main() {
    int N; cin >> N;
    cout << digits(N) << endl;
    return 0;
}