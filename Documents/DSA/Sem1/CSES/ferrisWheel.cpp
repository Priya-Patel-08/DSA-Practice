// There are n children who want to go to a Ferris wheel, and your task is to find a gondola for each child. Each gondola may have one or two children in it, and in addition, the total weight in a gondola may not exceed x. You know the weight of every child. What is the minimum number of gondolas needed for the children?
// Input: The first input line contains two integers n and x: the number of children and the maximum allowed weight. The next line contains n integers p_1,p_2,\ldots,p_n: the weight of each child.
// Output: Print one integer: the minimum number of gondolas.
// Constraints: 1 <= n <= 2 * 10^5. 1 <= x <= 10^9. 1 <= p_i <= x
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n, x; cin >> n >> x;
    vector<int> weight(n);
    for (int i = 0; i < n; i++) cin >> weight[i];
    sort(weight.begin(), weight.end());
    int st = 0, end = n-1;
    int ans = 0;
    int currW = 0;
    while (st <= end) {
        currW = weight[end];
            if (x - currW >= weight[st]) {
                currW+=weight[st];
                st++;
            }
            ans++;
        end--;
    }
    cout << ans << endl;
    return 0;
}