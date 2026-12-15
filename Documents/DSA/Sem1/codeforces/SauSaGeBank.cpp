// Everyone in SauSaGe City is talking about its famous bank that offers a seemingly impossible deal: "Leave your money with us, and we'll double it every single day!" Hamed decides to give it a try, so he deposits 1 dollar into his account. Suppose that at the beginning of a day, his bank balance is 𝑥 dollars. Every day, the following events happen in order: In the morning, the bank magically doubles his balance, so it becomes 2𝑥 dollars. At night, Hamed may choose to withdraw all of the money from his bank account. If he does, the withdrawn amount is added to his card, and his bank account is immediately reset to 1  dollar so that the doubling process can begin again the next day. Otherwise, he leaves the money in the bank.Unfortunately, this incredible bank will remain open for exactly 𝑛 days before shutting down forever. Hamed wants to withdraw money on exactly 𝑘  different days before the bank closes. Determine the maximum amount of money that can be on Hamed's card after the 𝑛-th day.
// Input: Each test contains multiple test cases. The first line contains the number of test cases 𝑡 (1≤𝑡≤500). The description of the test cases follows. The only line of each test case contains the two integers 𝑛 and 𝑘 (1≤𝑘≤𝑛≤30).
// Output: For each test case, print a single integer — the maximum amount of money that can be on Hamed's card after the 𝑛-th day.

#include <iostream>
#include <cmath>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n, k; cin >> n >> k;
        long long ans = pow(2, n - k + 1) + 2 * (k - 1);
        cout << ans << endl;
    }
    return 0;
}