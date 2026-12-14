// Print 2nd largest element from an array
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> arr = {1,2,3,46,36, 35, 78, 53, 24};
    int n = arr.size();
    int large = arr[0], Slarge = -1;
    for (int i = 1; i < n; i++) {
        if (arr[i] > large) {
            large = arr[i];
        }
    }
    for (int i = 0; i < n; i++) {
        if (arr[i] != large && arr[i] > Slarge) {
            Slarge = arr[i];
        }
    }
    cout << "Second Largest : " << Slarge << endl;
    return 0;
}