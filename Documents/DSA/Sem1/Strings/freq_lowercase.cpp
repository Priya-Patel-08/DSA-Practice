#include <iostream>
using namespace std;
// do using loop on each alphabet
int main() {
    string s;
    getline(cin, s);
    int fq[26] = {};
    for (int i = 0; i < s.size(); i++) {
        fq[s[i] - 'a']++;
    }
    int ans = 0;
    for (int i = 0; i < 26; i++) {
        if (fq[i] > fq[ans]) ans = i;
    }
    cout << char('a' + ans) << endl;
}