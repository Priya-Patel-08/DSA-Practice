#include <iostream>
#include <climits>
using namespace std;
int main() {
    int n; cin >> n;
    int arr[n];
    int max = INT_MIN;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
        if (arr[i] > max) {
            max = arr[i];
        }
    } 
    for (int i = 0; i < max; i++) {
        for (int j = 0; j < n; j++) {
            if (i < max-arr[j]) cout << ' ' << ' ';
            else cout << '*' << ' ';
        }
        cout << endl;
    }
}