// Given three distinct integers 𝑎, 𝑏, and 𝑐, find the medium number between all of them. The medium number is the number that is neither the minimum nor the maximum of the given three numbers. For example, the median of 5,2,6 is 5, since the minimum is 2 and the maximum is 6.
// Input: The first line contains a single integer 𝑡 (1≤𝑡≤6840) — the number of test cases. The description of each test case consists of three distinct integers 𝑎, 𝑏, 𝑐 (1≤𝑎,𝑏,𝑐≤20).
//Output: For each test case, output a single integer — the medium number of the three numbers.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 1; i <= t; i++) {
        int a, b, c; cin >> a >> b >> c;
        if ((a > b && a < c) || (a < b && a > c))  cout << a << endl;
        else if ((b > a && b < c) || (b < a && b > c)) cout << b << endl;
        else cout << c << endl;
    }
    return 0;
}