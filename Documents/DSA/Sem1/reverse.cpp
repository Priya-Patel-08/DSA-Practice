#include <iostream>
using namespace std;
// int reverse(int n, int rev) {
//     if (n == 0) return rev;
//     rev = rev*10 + n%10;
//     int ans = reverse(n / 10, rev);
// }
int reverse(int n, int &p);
int main() {
    int n; cin >> n;
    int p = 0;
    cout << reverse(n, p) << endl;
    return 0;
}
//method 2

int reverse(int n, int &p) {
    if (n < 10) {
        p++;
        return n;
    }
    int rds = reverse(n/10, p);
    int temp = 1;
    for (int i = 1; i <= p; i++) temp*=10;
    p++;
    return (n%10)*(temp) + rds;
}
