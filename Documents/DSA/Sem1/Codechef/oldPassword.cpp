// Hyder and Nikhil are stuck in an abandoned city and want to escape as soon as possible. The only way out is through the subway, but to start it, they must enter the correct password. On their way, they picked up a mysterious string of exactly five characters. They suspect it holds the key to unlocking the subway, but they must figure out how to extract the password from it. They also received a hint on how to obtain the password from the string, which says: The password consists of the 1-st, 3-rd and 5-th characters of the string, in that order. Help them find the password and escape this chaos!
// Input Format: The input consists of a single line containing a string S of length 5.
// Output Format: Print the password required to start the subway.
#include <iostream>
using namespace std;

int main() {
	char str[5]; 
	for (int i = 0; i < 5; i++) cin >> str[i];
	cout << str[0] << str[2] << str[4] << endl;
    return 0;
}
