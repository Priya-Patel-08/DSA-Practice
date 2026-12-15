//You are given three digits 𝑎, 𝑏, and 𝑐. Determine whether they form a stair, a peak, or neither. A stair satisfies the condition 𝑎<𝑏<𝑐. A peak satisfies the condition 𝑎<𝑏>𝑐.
//Input: The first line contains a single integer 𝑡 (1≤𝑡≤1000) — the number of test cases. The only line of each test case contains three digits 𝑎, 𝑏, 𝑐 (0≤𝑎, 𝑏, 𝑐≤9).
//Output: For each test case, output "STAIR" if the digits form a stair, "PEAK" if the digits form a peak, and "NONE" otherwise (output the strings without quotes).
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 1; i <= t; i++) {
        int a,b,c; cin >> a >> b >> c;
        if (c > b && b > a) cout << "STAIR" << endl;
        else if (b > a && b > c) cout << "PEAK" << endl;
        else cout << "NONE" << endl;
    }
    return 0;
}