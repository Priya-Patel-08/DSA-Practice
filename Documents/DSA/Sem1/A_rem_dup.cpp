#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    vector<int> arr = {1,2,3,2, 3, 24, 35, 35, 35, 36, 46,36, 35, 78, 53, 24};
    int n = arr.size();
    sort(arr.begin(), arr.end());
    int i = 0;
    for (int j = 1; j < n; j++) {
        if (arr[j] != arr[i]) {
            arr[i+1] = arr[j];
            i++;
        }
    }
    for (int i = 0; i < n; i++) cout << arr[i] << endl;
    return 0;
}