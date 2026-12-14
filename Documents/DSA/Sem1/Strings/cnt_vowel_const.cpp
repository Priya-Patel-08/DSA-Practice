#include <iostream>
using namespace std;
int main() {
    string s;
    getline(cin, s);
    int vCnt = 0;
    int cCnt = 0;
    for (int i = 0; i < s.size(); i++) {
        switch(s[i]) {
            case 'A':
            case 'E':
            case 'I':
            case 'O':
            case 'U':
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u': vCnt++; break;
            default: cCnt++;
        }
    }
    cout << "Vowel : " << vCnt << endl;
    cout << "Consonant : " << cCnt << endl;
}