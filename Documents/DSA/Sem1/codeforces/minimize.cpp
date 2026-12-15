// You are given two integers 𝑎 and 𝑏 (𝑎≤𝑏). Over all possible integer values of 𝑐 (𝑎≤𝑐≤𝑏), find the minimum value of (𝑐−𝑎)+(𝑏−𝑐).
// Input: The first line contains 𝑡 (1≤𝑡≤55) — the number of test cases. Each test case contains two integers 𝑎 and 𝑏(1≤𝑎≤𝑏≤10).
// Output: For each test case, output the minimum possible value of (𝑐−𝑎)+(𝑏−𝑐) on a new line.
#include <iostream>
#include <climits>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 1; i <= t; i++) {
        int min = INT32_MAX;
        int a, b; cin >> a >> b;
        for (int i = a; i <= b; i++) {
            if ((i - a) + (b - i) < min) {
                min = (i - a) + (b - i);
            }
        }
        cout << min << endl;
    }
    return 0;
}