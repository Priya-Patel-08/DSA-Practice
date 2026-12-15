// Farmer John has an integer 𝑥. He creates a sequence of length 𝑛 by alternating integers 𝑥 and −𝑥, starting with 𝑥. For example, if 𝑛=5, the sequence looks like: 𝑥,−𝑥,𝑥,−𝑥,𝑥. He asks you to find the sum of all integers in the sequence.
// Input: The first line contains an integer 𝑡 (1≤𝑡≤100)  — the number of test cases. The only line of input for each test case is two integers 𝑥 and 𝑛 (1≤𝑥,𝑛≤10).
//Output: For each test case, output the sum of all integers in the sequence.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 1; i <= t; i++) {
        int x, n; cin >> x >> n;
        if (n % 2 == 0) cout << 0 << endl;
        else cout << x << endl;
    }
    return 0;
} 