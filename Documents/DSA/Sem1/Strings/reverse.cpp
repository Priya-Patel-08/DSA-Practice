#include <iostream>
using namespace std;
int main() {
    string s = "hello world";
    for (int i = 0; i < s.size() / 2; i++) {
        int last = s.size() - i - 1;
        swap(s[i], s[last]);
    }
    cout << s << endl;
}