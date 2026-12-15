// Mishka started participating in a programming contest. There are 𝑛 problems in the contest. Mishka's problem-solving skill is equal to 𝑘. Mishka arranges all problems from the contest into a list. Because of his weird principles, Mishka only solves problems from one of the ends of the list. Every time, he chooses which end (left or right) he will solve the next problem from. Thus, each problem Mishka solves is either the leftmost or the rightmost problem in the list. Mishka cannot solve a problem with difficulty greater than 𝑘
// . When Mishka solves the problem, it disappears from the list, so the length of the list decreases by 1
// . Mishka stops when he is unable to solve any problem from any end of the list.
// How many problems can Mishka solve?
// Input: The first line of input contains two integers 𝑛 and 𝑘 (1≤𝑛,𝑘≤100) — the number of problems in the contest and Mishka's problem-solving skill. The second line of input contains 𝑛 integers 𝑎1,𝑎2,…,𝑎𝑛 (1≤𝑎𝑖≤100), where 𝑎𝑖 is the difficulty of the 𝑖-th problem. The problems are given in order from the leftmost to the rightmost in the list.
// Output: Print one integer — the maximum number of problems Mishka can solve.
#include <iostream>
using namespace std;
int main() {
    int n, k; cin >> n >> k;
    int arr[n];
    int ans = 0;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++) {
        if (arr[i] > k) {
            break;
        }
        ans++;
    }
    if (ans < n) {
        for (int i = n-1; i >= 0; i--) {
            if (arr[i] > k) {
                break;
            }
            ans++;
        }
    }
    
    cout << ans << endl;
    return 0;
}
