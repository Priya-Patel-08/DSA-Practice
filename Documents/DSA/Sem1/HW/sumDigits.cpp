#include <iostream>
using namespace std;
int sumDigits(int n) {
    int sum = 0;
    for (int i = n; i > 0; i /= 10) sum += (i % 10);
    return sum;
}
int main() {
    int N; cin >> N;
    cout << sumDigits(N) << endl;
    return 0;
}