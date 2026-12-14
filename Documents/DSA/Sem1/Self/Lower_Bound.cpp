// Lower Bound : Smallest index where arr[index] >= target
#include <iostream>
#include <vector>
using namespace std;
int BinSearch (vector<int> arr, int t, int n) {
    int low = 0, high = n-1, ans = n;
    while (low <= high) {
        int mid = (high + low)/2;
        if (arr[mid] >= t) {
            ans = mid;
            high = mid-1;
        } else {
            low = mid + 1;
        }
    }
    return ans;
}
int main() {
    vector<int> arr = {1, 2,3,4,5,6,7,8,9,35,56,77,89,95};
    int target = 89;
    cout << BinSearch(arr, target, arr.size()) << endl;
    // OR
    // int lb = lower_bound(arr.begin(), arr.end(), target) - arr.begin();
    return 0;
}
