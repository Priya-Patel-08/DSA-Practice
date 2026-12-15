// Timur has 𝑛 candies. The 𝑖-th candy has a quantity of sugar equal to 𝑎𝑖. So, by eating the 𝑖-th candy, Timur consumes a quantity of sugar equal to 𝑎𝑖.Timur will ask you 𝑞 queries regarding his candies. For the 𝑗-th query you have to answer what is the minimum number of candies he needs to eat in order to reach a quantity of sugar greater than or equal to 𝑥𝑗 or print -1 if it's not possible to obtain such a quantity. In other words, you should print the minimum possible 𝑘 such that after eating 𝑘 candies, Timur consumes a quantity of sugar of at least 𝑥𝑗 or say that no possible 𝑘 exists.Note that he can't eat the same candy twice and queries are independent of each other (Timur can use the same candy in different queries).
// Input: The first line of input contains a single integer 𝑡 (1≤𝑡≤1000)  — the number of test cases. The description of test cases follows. The first line contains 2 integers 𝑛 and 𝑞 (1≤𝑛,𝑞≤1.5⋅105) — the number of candies Timur has and the number of queries you have to print an answer for respectively.The second line contains 𝑛 integers 𝑎1,𝑎2,…,𝑎𝑛 (1≤𝑎𝑖≤104) — the quantity of sugar in each of the candies respectively. Then 𝑞 lines follow. Each of the next 𝑞 lines contains a single integer 𝑥𝑗 (1≤𝑥𝑗≤2⋅109) – the quantity Timur wants to reach for the given query.It is guaranteed that the sum of 𝑛 and the sum of 𝑞 over all test cases do not exceed 1.5⋅105.
// Output: For each test case output 𝑞 lines. For the 𝑗-th line output the number of candies Timur needs to eat in order to reach a quantity of sugar greater than or equal to 𝑥𝑗 or print -1 if it's not possible to obtain such a quantity.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n, q; cin >> n >> q;
        int arr[n];
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        for (int i = 0; i < q; i++) {
            int sugar; cin >> sugar;
            int st = 0;
            int sum = 0;
            int candies = -1;
            for (int end = 0; end < n; end++) {
                sum += arr[end];
                while (sum > sugar && st <= end) {
                    sum -= arr[st];
                    st++;
                }
                if (sum == sugar) {
                    int candy = end - st + 1;
                    if (sugar < candy) {
                        candy = sugar;
                    }
                }
            }
            if (candies == n + 1) cout << -1;
            else cout << candies;
        }
    }
}

// 3
// 8 7
// 4 3 3 1 1 4 5 9
// 1
// 10
// 50
// 14
// 15
// 22
// 30
// 4 1
// 1 2 3 4
// 3
// 1 2
// 5
// 4
// 6

// 1
// 2
// -1
// 2
// 3
// 4
// 8
// 1
// 1
// -1
