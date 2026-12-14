// Chef is particular about the colour of the pens he uses to write in any exam. He needs either: 3 blue pens, or 1 blue pen and 1 black pen. One blue pen costs A rupees, and one black pen costs B rupees. Find the minimum cost Chef has to pay.
// Input Format: The first and only line contains 2 integers - A and B.
// Output Format: Output the minimum cost Chef has to pay to buy pens satisfying his requirement.
#include <iostream>
using namespace std;

int main() {
	int A, B; cin >> A >> B;
	if (3*A < A + B) cout << 3*A << endl;
	else cout << A + B << endl;
	return 0;
}
