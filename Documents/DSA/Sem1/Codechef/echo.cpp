// A string of length 4 is called an echo if S1=S3 and S2=S4. Here, we are using 1-indexing. You are given a string of length 4. Check if it is an echo.
// Input Format: The first and only line of input will contain a single string S of length 4.
// Output Format: Print Yes if S is an echo, and No otherwise.
//Each character of the output may be printed in either uppercase or lowercase, i.e. the strings NO, No, nO, and no will be treated as equivalent.
#include <iostream>
using namespace std;

int main() {
    string S; cin >> S;
    if (S[0] == S[2] && S[1] == S[3]) {
        cout << "Yes" << endl;
    } else {
        cout << "No" << endl;
    }
    return 0;
}
