//Given an array of n positive integers, your task is to count the number of subarrays having sum x.
//Input: The first input line has two integers n and x: the size of the array and the target sum x. The next line has n integers a_1,a_2,\dots,a_n: the contents of the array.
// Output: Print one integer: the required number of subarrays.
#include <iostream>
using namespace std;
int main() {
    int n, x; cin >> n >> x;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int left = 0;
    int currSum = 0;
    int cnt = 0;
    for (int right = 0; right < n; right++) {
        currSum += arr[right];
        while (currSum > x && left <= right) {
            currSum-=arr[left];
            left++;
        } 
        if (currSum == x && left <= right)  cnt++;
    }
    cout << cnt << endl;
}