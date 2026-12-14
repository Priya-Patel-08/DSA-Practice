// You will be given a string s containing of word and spaces. Reverse the string s and remove the extra spaces between the word as well. You just need to include only one space between each word. After doing all such operation just print the reverse string.
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <sstream>
using namespace std;


int main() {
    string str;
    getline(cin, str);
    stringstream woSpace(str);
    string word;
    vector<string> words;
    while (woSpace >> word) {
        words.push_back(word);
    }
    for (int i = words.size() - 1; i >= 0; i--) {
        cout << words[i];
        if (i > 0) cout << " ";
    }
    cout << endl;
    return 0;
}
