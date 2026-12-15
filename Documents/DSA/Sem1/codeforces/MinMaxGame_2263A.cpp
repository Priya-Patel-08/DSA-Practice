// Bessie and Elsie are playing a game on a binary array 𝑎 of length 𝑛. The players alternate turns, with Bessie moving first. On Bessie's turn, she chooses two adjacent elements 𝑥 and 𝑦 and replaces them with the single value max(𝑥,𝑦). On Elsie's turn, she chooses two adjacent elements 𝑥 and 𝑦 and replaces them with the single value min(𝑥,𝑦). After each move, the length of the array decreases by 1. The game ends when only one element remains. Bessie wins if the final element is 1, and Elsie wins if the final element is 0. Assuming both players play optimally, determine who wins.
// Input: Each test contains multiple test cases. The first line contains the number of test cases 𝑡 (1≤𝑡≤500). The description of the test cases follows. The first line of each test case contains a single integer 𝑛 (2≤𝑛≤100). The second line of each test case contains 𝑛 integers 𝑎1,𝑎2,…,𝑎𝑛 (0≤𝑎𝑖≤1).
// Output: For each test case, you should output the name of who wins on a new line.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        for (int i = 0; i < n; i++) {
            
        }
    }
}