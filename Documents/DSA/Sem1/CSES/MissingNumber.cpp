// You are given all numbers between 1,2,\ldots,n except one. Your task is to find the missing number.
// Input: The first input line contains an integer n. The second line contains n-1 numbers. Each number is distinct and between 1 and n (inclusive).
// Output: Print the missing number.
// Constraints: 2 <= n <= 2 * 10^5
#include <iostream>
#include <vector>
using namespace std;
// int main() {
//     int n; cin >> n;
//     vector<int> arr(n);
//     vector<int> occur(n,0);
//     for (int i = 0;i < n-1; i++) {
//         cin >> arr[i];
//         occur[arr[i]-1]++;
//     }
//     for (int i = 0; i < n; i++) {
//         if (occur[i] == 0){
//             cout << i+1 << endl;
//             break;
//         } 
//     }
//     return 0;
// }
int main() {
    int n; cin >> n;
    long long sum = 0;
    int N;
    for (int i = 0; i < n-1; i++) {
        cin >> N;
        sum += N;
    }
    long long act_sum = 1ll*n*(n+1)/2;
    cout << act_sum - sum << endl;
    return 0;
}
