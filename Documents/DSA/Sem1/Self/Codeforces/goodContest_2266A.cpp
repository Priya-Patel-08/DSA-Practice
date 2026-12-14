// The next programming contest has three problems and 𝑛 participants. Problem 1 is easy, problem 2 is medium, and problem 3 is hard. A participant is called weak if they did not solve all three problems. Unfortunately, the scoreboard was lost. The only remaining information is an array 𝑎 of length 3, where 𝑎𝑖 is the number of participants who solved problem 𝑖.Among all scoreboards consistent with this information, find the minimum possible number of weak participants.
// Input: The first line contains an integer 𝑡 (1≤𝑡≤3000) — the number of test cases. The first line of each test case contains an integer 𝑛 (1≤𝑛≤9) — the number of participants. The second line of each test case contains three integers 𝑎1,𝑎2,𝑎3 (0≤𝑎𝑖≤𝑛), where 𝑎𝑖 is the number of participants who solved problem 𝑖.
// Output: For each test case, print a single integer — the minimum possible number of weak participants.
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(3);
        int min = n;
        for (int i = 0; i < 3; i++) {
            cin >> arr[i];
            if (arr[i] < min) min = arr[i];
        }
        if (min == n) cout << 0 << endl;
        else cout << (n - min) << endl;
    }
    return 0;
}