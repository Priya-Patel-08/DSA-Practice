// You are given two integers 𝑥 and 𝑦. Output two integers: the minimum of 𝑥 and 𝑦, followed by the maximum of 𝑥 and 𝑦.
//Input: The first line contains a single integer 𝑡 (1≤𝑡≤100) — the number of test cases. The only line of each test case contains two space-separated integers 𝑥 and 𝑦 (0≤𝑥,𝑦≤9).
//Output: For each test case, output two integers: the minimum of 𝑥 and 𝑦, followed by the maximum of 𝑥 and 𝑦.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 1; i <= t; i++) {
        int x, y; cin >> x >> y;
        if (x > y) cout << y << ' ' << x << endl;
        else cout << x << ' ' << y << endl; 
    }
    return 0;
}