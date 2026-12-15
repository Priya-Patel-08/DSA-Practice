// WAF to swap the maximum and minimum elements of an array of integers
#include <iostream>
using namespace std;
void swap_max_min(int arr[], int N) {
    int max_index = 0, min_index = 0;
    for (int i = 1; i < N; i++) {
        if (arr[i] > arr[max_index]) {
            max_index = i;
        }
        if (arr[i] < arr[min_index]) {
            min_index = i;
        }
    }
    swap(arr[max_index], arr[min_index]);
}
int main() {
    int N; cin >> N;
    int arr[N];
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    swap_max_min(arr, N);
    for (int i = 0; i < N; i++) {
        cout << arr[i] << ' ';
    }
    cout << endl;
    return 0;
}