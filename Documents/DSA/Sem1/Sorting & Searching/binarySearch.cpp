#include <iostream>
#include <vector>
using namespace std;
int binarySearch(vector<int>& arr, int target) {
    int low = 0, high = arr.size() - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) return mid;
        if (arr[mid] < target) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}
int main() {
    vector<int> arr = {1,2,3,4,5,6,6,7,8,9,10};
    int t = 9;
    int ans = binarySearch(arr, t);
    cout << ans << endl;
    return 0;
}