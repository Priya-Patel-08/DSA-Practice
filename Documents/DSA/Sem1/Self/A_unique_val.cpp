// WAF to print all the unique values in an array
#include <iostream>
using namespace std;
void unique(int arr[], int N) {
    for (int i = 0; i < N; i++) {
        int cnt = 0;
        for (int j = 0; j < N; j++) {
            if (arr[i] == arr[j]) {
                cnt++;
            }
        }
        if (cnt == 1) {
            cout << arr[i] << ' ';
        }
    }
    cout << endl;
}
int main() {
    int N; cin >> N;
    int arr[N];
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    unique(arr, N);
    return 0;
}