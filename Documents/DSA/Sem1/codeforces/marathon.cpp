// You are given four distinct integers 𝑎, 𝑏, 𝑐, 𝑑. Timur and three other people are running a marathon. The value 𝑎 is the distance that Timur has run and 𝑏, 𝑐, 𝑑 correspond to the distances the other three participants ran. Output the number of participants in front of Timur.
// Input: The first line contains a single integer 𝑡 (1≤𝑡≤104) — the number of test cases. The description of each test case consists of four distinct integers 𝑎, 𝑏, 𝑐, 𝑑 (0≤𝑎,𝑏,𝑐,𝑑≤104).
// Output: For each test case, output a single integer — the number of participants in front of Timur.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        int a, b, c, d; cin >> a >> b >> c >> d;
        int cnt = 0;
        if (b > a) cnt++;
        if (c > a) cnt++;
        if (d > a) cnt++;
        cout << cnt << endl;
    }
    return 0;
}