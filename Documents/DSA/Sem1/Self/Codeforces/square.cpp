// You are given 4 sticks of lengths 𝑎, 𝑏, 𝑐, and 𝑑. You can not break or bend them. Determine whether it is possible to form a square∗ using the given sticks.     ∗A square is defined as a polygon consisting of 4 vertices, of which all sides have equal length and all inner angles are equal. No two edges of the polygon may intersect each other.
// Input: The first line contains a single integer 𝑡 (1≤𝑡≤104) — the number of test cases. The only line of each test case contains four integers 𝑎, 𝑏, 𝑐, and 𝑑 (1≤𝑎,𝑏,𝑐,𝑑≤10) — the lengths of the sticks.
// Output: For each test case, print "YES" if it is possible to form a square using the given sticks, and "NO" otherwise. You may print each letter in any case (uppercase or lowercase). For example, the strings "yEs", "yes", "Yes", and "YES" will all be recognized as a positive answer.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        int a, b, c, d; cin >> a >> b >> c >> d;
        if (a == b && b == c && c == d) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}