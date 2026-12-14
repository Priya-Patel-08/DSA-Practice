// You are given an array A of N integers, and you can change exactly one element in it. After changing one element, find the minimum possible value of max(A)−min(A), where max(A) denotes the maximum element of the array A, and min(A) denotes the minimum element of the array.
// Input Format: The first line of input will contain a single integer T, denoting the number of test cases.Each test case consists of multiple lines of input. The first line contains a single integer N.The second line contains N integers - A1,A2,…,AN.
// Output Format: For each test case, output the minimum possible value of max(A)−min(A) after changing one element.
#include <iostream>
using namespace std;
int main() {
	int t; cin >> t;
	while (t--) {
	    int N; cin >> N;
	    vector<int> arr(N);
	    for (int i = 0; i < N; i++) {
	        cin >> arr[i];
	    }
	    if (N <= 2) {
	        cout << 0 << endl;
	        continue;
	    }
	    sort(arr.begin(), arr.end());
	    int ans = min(arr[N - 1] - arr[1], arr[N - 2] - arr[0]);
	    cout << ans << endl;
	}
	return 0;
}

