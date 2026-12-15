// Kuriyama Mirai has killed many monsters and got many (namely n) stones. She numbers the stones from 1 to n. The cost of the i-th stone is vi. Kuriyama Mirai wants to know something about these stones so she will ask you two kinds of questions: She will tell you two numbers, l and r (1 ≤ l ≤ r ≤ n), and you should tell her the sum . Let ui be the cost of the i-th cheapest stone (the cost that will be on the i-th place if we arrange all the stone costs in non-decreasing order). This time she will tell you two numbers, l and r (1 ≤ l ≤ r ≤ n), and you should tell her the sum. For every question you should give the correct answer, or Kuriyama Mirai will say "fuyukai desu" and then become unhappy.
// Input: The first line contains an integer n (1 ≤ n ≤ 105). The second line contains n integers: v1, v2, ..., vn (1 ≤ vi ≤ 109) — costs of the stones. The third line contains an integer m (1 ≤ m ≤ 105) — the number of Kuriyama Mirai's questions. Then follow m lines, each line contains three integers type, l and r (1 ≤ l ≤ r ≤ n; 1 ≤ type ≤ 2), describing a question. If type equal to 1, then you should output the answer for the first question, else you should output the answer for the second one.
// Output: Print m lines. Each line must contain an integer — the answer to Kuriyama Mirai's question. Print the answers to the questions in the order of input.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n; cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }
    long long prefix1[n];
    prefix1[0] = 1ll * arr[0];
    for (int i = 1; i < n; i++) {
        prefix1[i] = prefix1[i - 1] + arr[i];
    }
    sort(arr.begin(), arr.end());
    long long prefix2[n];
    prefix2[0] = 1ll * arr[0];
    for (int i = 1; i < n; i++) {
        prefix2[i] = prefix2[i - 1] + arr[i];
    }
    int m; cin >> m;
    for (int i = 0; i < m; i++) {
        int type, l, r; cin >> type >> l >> r;
        if (type == 1) {
            long long ans = prefix1[r-1] - (l > 1 ? prefix1[l-2] : 0);
            cout << ans << endl;
        } else {
            long long ans = prefix2[r-1] - (l > 1 ? prefix2[l-2] : 0);
            cout << ans << endl;
        }
    }
}