#include <iostream>
using namespace std;
int cntDigits(int n) {
    int cnt = 0;
    for (int i = n; i > 0; i /= 10) cnt++;
    return cnt;
}
int main() {
    int N; cin >> N;
    cout << cntDigits(N) << endl;
    return 0;
}