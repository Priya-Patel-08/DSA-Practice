#include <iostream>
using namespace std;
long long reverse(long long n) {
    long long rev = 0;
    for (long long i = n; i > 0; i /= 10) rev = rev*10 + (i % 10);
    return rev;
}
int main() {
    long long N; cin >> N;
    cout << reverse(N) << endl;
    return 0;
}