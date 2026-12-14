// Print largest element in an array
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> arr = {1,2,3,46,36, 35, 78, 53, 24};
    int n = arr.size();
    int largest = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) largest = arr[i];
    }
    cout << "Largest = " << largest << endl;
    return 0;
}