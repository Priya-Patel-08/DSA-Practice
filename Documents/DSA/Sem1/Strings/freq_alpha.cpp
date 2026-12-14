#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    int fq[58] = {};
    for (int i = 0; i < s.size(); i++) {
        fq[s[i] - 'A']++;
    }
    int ans = 0;
    for (int i = 0; i < 58; i++) {
        if (fq[i] > fq[ans]) ans = i;
    }
    cout << char('A' + ans) << endl;
    
}