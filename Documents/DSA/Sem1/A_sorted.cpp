// check if array is sorted or not
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> arr = {1,2,3,46,36, 35, 78, 53, 24};
    int n = arr.size();
    bool Sorted = true;
    for (int i = 1; i < n; i++) {
        if (arr[i] < arr[i-1]) {
            Sorted = false;
            break;
        } 
    }
    if (Sorted) cout << "Yes\n";
    else cout << "No\n";
    return 0;
}
