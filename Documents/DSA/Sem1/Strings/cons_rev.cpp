#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    string cons = "";
    for (int i = 0; i < s.size(); i++) {
        if (s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u' && s[i] == 'A' && s[i] == 'E' && s[i] == 'I' && s[i] == 'O' && s[i] == 'U') {
            cons+=s[i];
        }
    }
    int c = cons.size()-1;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u' && s[i] == 'A' && s[i] == 'E' && s[i] == 'I' && s[i] == 'O' && s[i] == 'U') {
            s[i] = cons[c];
            c--;
        }
    }
    cout << s << endl;
    
}