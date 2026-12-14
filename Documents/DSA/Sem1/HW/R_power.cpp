#include <iostream>
using namespace std;
long long power(int a, int b) {    //O(1 * b)  (Both time and space)
    if (b == 0) return 1;
    return power(a, b - 1) * a;
}

// method 2
long long power(long long a, int b) {    //O(logb). (both time and space)
    if (b == 0) return 1;
    if (b % 2) return power(a*a, b/2)*a;
    else return power(a*a, b/2);
}

int main() {
    int x, y; cin >> x >> y;
    cout << power(x, y) << endl;
    return 0;
}