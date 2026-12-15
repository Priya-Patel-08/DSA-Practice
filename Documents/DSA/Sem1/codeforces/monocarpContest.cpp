// Monocarp is preparing a team programming contest. The contest has 𝑛 problems, each of which is either easy or hard. The problems are numbered from 1 to 𝑛. Monocarp wants the first and the last problems of the contest to be easy. In one operation, he can choose any two problems and swap them. Determine the minimum number of operations required to make the first and the last problems easy, or report that it is impossible.
// Input: The first line contains an integer 𝑡 (1≤𝑡≤103) — the number of test cases. Each test case consists of two lines the first line contains one integer 𝑛 (2≤𝑛≤5) — the number of problems in the contest; the second line contains 𝑛 integers 𝑎1,𝑎2,…,𝑎𝑛 (0≤𝑎𝑖≤1). If 𝑎𝑖=0, then the problem with number 𝑖 is easy; if 𝑎𝑖=1, then it is hard.
// Output: For each test case, print the minimum number of operations required to make the first and the last problems easy. If it is impossible to satisfy the requirement, print −1.
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> arr(n);
        int ans = 0;
        for (int i = 0; i < n; i++) cin >> arr[i];
        if (arr[0] || arr[n-1]) {
            for (int i = 1; i < n-2; i++) {
                if (!arr[i]) ans+=min(i, n-i);
            }
        }

    }
    return 0;
}