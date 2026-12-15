#include <iostream>
#include <vector>
using namespace std;
int binSort(vector<int> arr, int T, int st, int end) {
    if (st <= end) {
        int mid = st+(end-st)/2;
        if (arr[mid] == T) return mid;
        else if (arr[mid] >= T) return binSort(arr, T, st, mid-1);
        else return binSort(arr, T, mid+1, end);
    }
    return -1;
}
int main() {
    vector<int> arr={-1, 0, 2, 5, 7, 9, 12};
    int target = 9;
    cout << binSort(arr, target, 0, arr.size()-1) << endl;;
    return 0;
}