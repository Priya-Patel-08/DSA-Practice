#include <iostream>
#include <string>
using namespace std;
int main() {
    string s; cin >> s;

    int hash[26] = {0};       // 256 if it has both upper and lower letters
    for (int i = 0; i < s.size(); i++) {
        hash[s[i]-'a']++;       // hash[s[i]] in that case
    }
    int q; cin >> q;
    while (q--) {
        char c;
        cin >> c;
        cout << hash[c-'a'] << endl;     // hash[c] in that case
    }
    return 0;
}