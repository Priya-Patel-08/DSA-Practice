// Chef has a chocolate bar which is a rectangle-shaped of size N×M chocolate pieces.He wants to divide this chocolate into 2 equal pieces with a cut along a grid line. The cut needs to be parallel to the sides of the chocolate, and it cannot go through the middle of any chocolate piece. Print Yes if it is possible to divide the chocolate into 2 equal pieces following these rules, and No otherwise.
// Input Format: The first line of input will contain a single integer T, denoting the number of test cases. Each test case consists of multiple lines of input. The first and only line contains 2 integers - N and M.
// Output Format: For each test case, output on a new line Yes if it is possible to divide the chocolate bar into 2 equal pieces and No otherwise.
#include <iostream>
using namespace std;

int main() {
	int t; cin >> t;
	while (t--) {
	    int n, m; cin >> n >> m;
	    if (n*m % 2) cout << "No\n";
	    else cout << "Yes\n";
	}
}
