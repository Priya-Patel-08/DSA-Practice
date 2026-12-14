// find its time complexity
#include <iostream>
using namespace std;
int gcd(int a, int b) {
    while (a > 0) {
        int temp = a;
        a = b % a;
        b = temp;
    }
    return b;
}
int main() {
    int a, b; cin >> a >> b;
    cout << gcd(a,b) << endl;
    return 0;
}  
// this handles a = 0, b = 0, and b > a
// in worst case a = b/2
// O(log (min(a,b))).    0 <= x%y < x/2 