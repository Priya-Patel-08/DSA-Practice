#include <iostream>
#include <vector>
using namespace std;
bool isSorted(vector<int> arr, int N) {
    if (N == 0 || N == 1) return true;
    return (arr[N-1] >= arr[N-2] && isSorted(arr, N-1));
}
int main() {
    vector<int> arr = {1, 3, 6, 7, 8};
    if (isSorted(arr, 5)) cout << "Yes\n";
    else cout << "No\n";
    return 0; 
}