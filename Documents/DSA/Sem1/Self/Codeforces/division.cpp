// Codeforces separates its users into 4 divisions by their rating:
// For Division 1: 1900≤rating
// For Division 2: 1600≤rating≤1899
// For Division 3: 1400≤rating≤1599
// For Division 4: rating≤1399
// Given a rating, print in which division the rating belongs.
// Input: The first line of the input contains an integer 𝑡 (1≤𝑡≤104) — the number of testcases. The description of each test case consists of one line containing one integer rating (−5000≤rating≤5000).
// Output: For each test case, output a single line containing the correct division in the format "Division X", where 𝑋 is an integer between 1 and 4 representing the division for the corresponding rating.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        int r; cin >> r;
        if (r >= 1900) cout << "Division 1" << endl;
        else if (r >= 1600) cout << "Division 2" << endl;
        else if (r >= 1400) cout << "Division 3" << endl;
        else cout << "Division 4" << endl;
    }
    return 0;
}
