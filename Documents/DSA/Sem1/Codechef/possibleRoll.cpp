// Nikhil is playing a board game with a wizard who uses a custom, magically forged X-sided die. Unlike normal dice, this die has a "base multiplier" K. The faces of the die are not numbered 1,2,3…X. Instead, they are numbered with the first X positive multiples of K. For example, if the die has z4 sides and the base multiplier is 3, the faces are numbered 3,6,9, and 12. The wizard rolls the die behind a screen and claims the result is Y. Given X, K, and Y, determine if it is mathematically possible for this die to show the number Y.
// Input Format: The only line of input contains three space-separated integers X, K, and Y, denoting the number of sides on the die, the base multiplier, and the wizard's claimed result, respectively.
// Output Format: Output "YES" (without quotes) if it is mathematically possible for the die to show Y, and "NO" otherwise.You can output each letter in any case (lowercase or uppercase).
#include <iostream>
using namespace std;

int main() {
	int X, K, Y; cin >> X >> K >> Y;
	if (Y % K == 0 && Y <= X * K) cout << "YES\n";
	else cout << "NO\n";
	return 0;
}
