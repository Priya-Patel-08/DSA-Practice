// Monocarp has 𝑎 slices of cheese and 𝑏 slices of sausage. He wants to make the maximum possible number of sandwiches for his friends from them.Monocarp is very thrifty, so he must use all 𝑎 slices of cheese and all 𝑏 slices of sausage without any leftovers to make the sandwiches. In addition, he has the following rules for making sandwiches: each sandwich must contain at least one slice of cheese and at least one slice of sausage; each of the 𝑎 slices of cheese and each of the 𝑏 slices of sausage must be placed on exactly one sandwich; for each sandwich, the number of slices of cheese must be strictly greater than the number of slices of sausage. Help Monocarp determine the maximum number of sandwiches he can make, or determine that it is impossible to distribute all slices according to these rules.
// Input: The first line contains an integer 𝑡 (1≤𝑡≤104) — the number of test cases. The only line of each test case contains two integers 𝑎 and 𝑏 (1≤𝑎,𝑏≤100) — the number of slices of cheese and sausage, respectively.
// Output: For each test case, print one integer — the maximum number of sandwiches that can be made. If it is impossible to distribute all pieces according to the described rules, print −1 instead.
#include <iostream>
#include <numeric>
using namespace std;
int main() {
    int t; cin >> t;
    while(t--) {
        int a, b; cin >> a >> b;
        if (b > a) cout << -1 << endl;
        else cout << gcd(a, b) << endl;
    }
}
// 3
// 6 4
// 5 1
// 4 5

// 2
// 1
// -1
