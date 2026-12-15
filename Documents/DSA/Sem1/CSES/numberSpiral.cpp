// A number spiral is an infinite grid whose upper-left square has number 1. Here are the first five layers of the spiral: Your task is to find out the number in row y and column x.
// Input: The first input line contains an integer t: the number of tests. After this, there are t lines, each containing integers y and x.
// Output: For each test, print the number in row y and column x.
// Constraints: 1 <= t <= 10^5, 1 <= y,x <= 10^9
#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        long long y, x; cin >> y >> x;
        long long ans;
        if (x == y && x == 1) ans = 1;
        else if (x == y) ans = x*x-(x-1);
        else {
            long long L = max(x, y);
            long long dig = L*L-(L-1);
            if (L%2) {
                if (y < x) ans = dig + (x-y);
                else ans = dig - (y-x);
            } else {
                if (y < x) ans = dig - (x-y);
                else ans = dig + (y-x);
            }
        }
        cout << ans << endl;
    }
    return 0;
}