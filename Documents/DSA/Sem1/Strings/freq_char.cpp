#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    int fq[256] = {};
    for (int i = 0; i < s.size(); i++) {
        fq[s[i] - '\0']++;
    }
    int ans = 0;
    for (int i = 0; i < 256; i++) {
        if (fq[i] > fq[ans]) ans = i;
    }
    cout << char('\0' + ans) << endl;
    
}