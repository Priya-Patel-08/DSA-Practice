// Given an array of n integers, your task is to process q queries of the form: what is the sum of values in range [a,b]?
// Input: The first input line has two integers n and q: the number of values and queries. The second line has n integers x_1,x_2,\dots,x_n: the array values. Finally, there are q lines describing the queries. Each line has two integers a and b: what is the sum of values in range [a,b]?
// Output: Print the result of each query.
#include <iostream>
using namespace std;
int main() {
    int n, q;
    cin >> n >> q;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    long long prefix[n];
    prefix[0] = 1ll * arr[0];
    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }
    for (int i = 0; i < q; i++) {
        int a, b;
        cin >> a >> b;
        long long ans = prefix[b - 1] - (a > 1 ? prefix[a - 2] : 0);
        cout << ans << endl;
    }
    return 0;
}