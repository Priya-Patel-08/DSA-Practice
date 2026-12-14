#include <iostream>
using namespace std;
int digSum (int n) {
    if (n == 0) return 0;
    return (n % 10) + digSum(n / 10);
}
int main() {
    int N; cin >> N;
    cout << digSum(N) << endl;
    return 0;
}