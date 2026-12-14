// Greg has an array a = a1, a2, ..., an and m operations. Each operation looks as: li, ri, di, (1 ≤ li ≤ ri ≤ n). To apply operation i to the array means to increase all array elements with numbers li, li + 1, ..., ri by value di. Greg wrote down k queries on a piece of paper. Each query has the following form: xi, yi, (1 ≤ xi ≤ yi ≤ m). That means that one should apply operations with numbers xi, xi + 1, ..., yi to the array. Now Greg is wondering, what the array a will be after all the queries are executed. Help Greg.
// Input: The first line contains integers n, m, k (1 ≤ n, m, k ≤ 105). The second line contains n integers: a1, a2, ..., an (0 ≤ ai ≤ 105) — the initial array. Next m lines contain operations, the operation number i is written as three integers: li, ri, di, (1 ≤ li ≤ ri ≤ n), (0 ≤ di ≤ 105). Next k lines contain the queries, the query number i is written as two integers: xi, yi, (1 ≤ xi ≤ yi ≤ m). The numbers in the lines are separated by single spaces.
// Output: On a single line print n integers a1, a2, ..., an — the array after executing all the queries. Separate the printed numbers by spaces.
// Please, do not use the %lld specifier to read or write 64-bit integers in C++. It is preferred to use the cin, cout streams of the %I64d specifier.
#include <iostream>
using namespace std;
int main() {
    int n, m, k; cin >> n >> m >> k;
    vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    vector<vector<int>> arr2(3);
    vector<int> add(n, 0);
    for (int i = 0; i < m; i++) {
        int l, r, d; cin >> l, r, d;
        for (int i = l-1; i <= r-1; i++) {
            add[i] += d;
        }
    }
    
    
    while(k--) {
        int x, y; cin >> x >> y;
    }
}
// 3 3 3
// 1 2 3
// 1 2 1
// 1 3 2
// 2 3 4
// 1 2
// 1 3
// 2 3

// 9 18 17
