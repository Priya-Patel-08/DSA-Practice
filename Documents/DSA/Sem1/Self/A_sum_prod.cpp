// WAF to print sum and product of an array of integers
#include <iostream>
using namespace std;
int sum(int arr[], int N) {
    int sum = 0;
    for (int i = 0; i < N; i++) {
        sum += arr[i];  
    }
    return sum;
}
long prod(int arr[], int N) {
    long prod = 1;
    for (int i = 0; i < N; i++) {
        prod *= arr[i];  
    }
    return prod;
}

int main() {
    int N; cin >> N;
    int arr[N];
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    cout << sum(arr, N) << " " << prod(arr, N) << endl;
}