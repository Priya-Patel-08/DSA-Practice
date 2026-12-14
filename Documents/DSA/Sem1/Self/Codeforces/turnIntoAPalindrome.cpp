// Ali has a string 𝑠 consisting of 𝑛 lowercase Latin letters. He also has a character 𝑐, which is a lowercase Latin letter. In one coin, he can perform the following operation on the string 𝑠: First, he chooses an index 1≤𝑖≤𝑛. Then he replaces 𝑠𝑖 with the character 𝑐. Ali wants to turn the string 𝑠 into a palindrome∗, but he does not want to spend too many coins on it. Your task — compute the minimum number of coins he has to spend to turn the string 𝑠 into a palindrome.
// ∗ A string 𝑡 of length 𝑚 is a palindrome if 𝑡𝑖=𝑡𝑚−𝑖+1 holds for every 1≤𝑖≤𝑚
// Input: Each test contains multiple test cases. The first line contains the number of test cases 𝑡 (1≤𝑡≤500). The description of the test cases follows. The first line of each test case contains an integer 𝑛 and a lowercase Latin letter 𝑐 (1≤𝑛≤100) — the length of the string 𝑠 and the character 𝑐. The second line of each test case contains the string 𝑠 consisting of 𝑛 lowercase Latin letters.
// Output: For each test case, output one number — the minimum number of coins Ali needs to spend for the string to become a palindrome.
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        char ch; cin >> ch;
        vector<char> str(n);
        for (int i = 0; i < n; i++) cin >> str[i];
        int ans = 0;
        for (int i = 0; i < n/2; i++) {
            if (str[i] != str[n-1-i]) {
                if (str[i] != ch && str[n-1-i] != ch) ans+=2;
                else ans++;
            }
        }
        cout << ans << endl;
    }
}