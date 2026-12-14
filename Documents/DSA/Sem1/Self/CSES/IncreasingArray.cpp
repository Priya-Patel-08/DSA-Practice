// You are given an array of n integers. You want to modify the array so that it is increasing, i.e., every element is at least as large as the previous element. On each move, you may increase the value of any element by one. What is the minimum number of moves required?
// Input: The first input line contains an integer n: the size of the array. Then, the second line contains n integers x_1,x_2,\ldots,x_n: the contents of the array.
// Output: Print the minimum number of moves.
// Constraints
// 1 <= n <= 2 * 10^5
// 1 <= x_i <= 10^9
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N; cin >> N;
    vector<long long> arr(N);
    long long steps = 0;
    for (int i = 0; i < N; i++) cin >> arr[i];
    for (int i = 1; i < N; i++) {
        if (arr[i-1] > arr[i]) {
            steps += arr[i-1] - arr[i];
            arr[i] = arr[i-1];
        }
    }
    cout << steps << endl;
    return 0;
}