// Suneet has three digits 𝑎, 𝑏, and 𝑐. Since math isn't his strongest point, he asks you to determine if you can choose any two digits to make a sum greater or equal to 10. Output "YES" if there is such a pair, and "NO" otherwise.
// Input: The first line contains a single integer 𝑡 (1≤𝑡≤1000) — the number of test cases. The only line of each test case contains three digits 𝑎, 𝑏, 𝑐 (0≤𝑎,𝑏,𝑐≤9).
// Output: For each test case, output "YES" if such a pair exists, and "NO" otherwise. You can output the answer in any case (for example, the strings "yEs", "yes", "Yes" and "YES" will be recognized as a positive answer).
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 1; i <= t; i++) {
        int a, b, c; cin >> a >> b >> c;
        if (a + b >= 10 || b + c >= 10 || a + c >= 10) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    return 0;
}