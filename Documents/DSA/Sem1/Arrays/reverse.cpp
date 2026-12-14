#include <iostream>
using namespace std;
int main() {
    int arr[10];
    for (int i = 0; i < 10; i++) cin >> arr[i];
    for (int i = 0; i < 5; i++) {
        swap(arr[i], arr[10-i-1]);
    }
    for (int i = 0; i < 10; i++) cout << arr[i] << endl;
    return 0;
}