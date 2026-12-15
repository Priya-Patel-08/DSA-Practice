//A permutation of integers 1,2,\ldots,n is called beautiful if there are no adjacent elements whose difference is 1. Given n, construct a beautiful permutation if such a permutation exists.
// Input: The only input line contains an integer n.
// Output: Print a beautiful permutation of integers 1,2,\ldots,n. If there are several solutions, you may print any of them. If there are no solutions, print "NO SOLUTION".
// Constraints: 1 <= n <= 10^6
#include <iostream>
using namespace std;
int main() {
    int n; cin >> n;
    if (n == 1) cout << 1 << endl;
    else if (n < 4) cout << "NO SOLUTION\n";
    else {
        for (int i = 2; i <= n; i+=2) cout << i << ' ';
        for (int i = 1; i <= n; i+=2) cout << i << ' ';
        cout << endl;
    }
    return 0;
}