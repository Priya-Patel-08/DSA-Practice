#include <iostream>
using namespace std;
void upd(int arr[], int n) {
    for (int i = 0; i < n; i++) arr[i]++;
}
int main() {
    int arr[] = {1,2,3,4};
    for (int i = 0; i < 4; i++) cout << arr[i] << endl;
    cout << endl;
    upd(arr, 4);
    for (int i = 0; i < 4; i++) cout << arr[i] << endl;
    return 0;
}
