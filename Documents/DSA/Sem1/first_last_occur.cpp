#include <iostream>
#include <vector>
using namespace std;
int lowerBound (vector<int> arr, int t, int n) {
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
int upperBound (vector<int> arr, int t, int n) {
    int low = 0, high = n-1, ans = n;
    while (low <= high) {
        int mid = (high + low)/2;
        if (arr[mid] > t) {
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
    int lb = lowerBound(arr, target, arr.size());
    // if (lb == arr.size() || arr[lb] != target) return {-1, -1};
    // return {lb, upperBound(arr, target, n)-1};
    return 0;
}