#include <iostream>
using namespace std;
void insertionSortIntuition(int arr[], int n) {   // O(n^2)    omega(n)    O(1)   Stable
    for (int i = 1; i < n; i++) {
        for (int j = i; j > 0; j--) {
            if (arr[j] < arr[j-1]) swap(arr[j], arr[j-1]);
            else break;
        }
    }
}
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i-1;
        while (j >= 0 && key < arr[j]) {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}
int main() {
    int arr[] = {9,2,5,1,4,3,8,7,6};
    int size = sizeof(arr)/ sizeof(int);
    insertionSort(arr, size);
    for (int  i = 0; i < size; i++) cout << arr[i] << ' ';
    cout << endl;
    return 0;
}