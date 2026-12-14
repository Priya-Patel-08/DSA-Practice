// You have N cups of water, with the i-th cup of water containing Ai amount of water. In one operation, you can do the following: Choose 2 distinct cups 1≤i,j≤N,i=j), and move all the water in cup i to cup j. After this, cup i contains 0, and cup j contains Ai+Aj amount of water.You must perform exactly K operations. Maximize the maximum amount of water in any cup at the end of your operations, and report this maximum value.
// Input Format: The first line of input will contain a single integer T, denoting the number of test cases. Each test case consists of multiple lines of input. The first line contains 2 integers N and K.The second line contains N integers - A1,A2,…,AN.
// Output Format: For each test case, output on a new line the maximum value of maximum amount of water in any cup after your operations.
#include <iostream>
using namespace std;

int main() {
	int t; cin >> t;
	while (t--) {
	    int N, K; cin >> N >> K;
	    vector<int> A(N);
	    int ans = 0;
	    for (int i = 0; i < N; i++) {
	        cin >> A[i];
	        ans += A[i];
	    }
	    sort(A.begin(), A.end());
	    if (K < N) {
	        for (int i = 0; i < N-K-1; i++) ans-=A[i];
	    }
	    cout << ans << endl;
	}
	return 0;
}
