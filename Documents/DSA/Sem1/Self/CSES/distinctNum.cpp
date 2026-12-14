// You are given a list of n integers, and your task is to calculate the number of distinct values in the list.
// Input: The first input line has an integer n: the number of values. The second line has n integers x_1,x_2,\dots,x_n.
// Output: Print one integers: the number of distinct values.
// Constraints 1 <= n <= 2*10^5  1 <= x_i <= 10^9
#include <iostream>
#include <map>
using namespace std;
int main() {
    int n; cin >> n;
    map<int,int> mpp;
    for (int i = 0; i < n; i++) {
        int n;
        cin >> n;
        mpp[n]++;
    }
    cout << mpp.size() << endl;
}
