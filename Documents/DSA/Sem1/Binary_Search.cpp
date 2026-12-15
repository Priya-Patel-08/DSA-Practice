#include <iostream>
#include <vector>
using namespace std;
int BinSearch(vector<int> arr, int low, int high, int t) {
    if (low > high) return -1;
    int mid = low + (high - low) / 2;
    if (arr[mid] == t) return mid;
    else if (arr[mid] > t) return BinSearch(arr, low, mid - 1, t);
    else return BinSearch(arr, mid+1, high, t);
}
int main() {
    vector<int> arr = {1,2,3,4,5,6,7,8,9,15,28,38,58,69,70,85,94};
    int target = 70;
    cout << BinSearch(arr, 0, arr.size()-1, target) << endl;
    return 0;
}