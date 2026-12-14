// You are given a DNA sequence: a string consisting of characters A, C, G, and T. Your task is to find the longest repetition in the sequence. This is a maximum-length substring containing only one type of character.
// Input: The only input line contains a string of n characters.
//Output: Print one integer: the length of the longest repetition.
// Constraints: 1 <= n <= 10^6
#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> arr(4);
    string s; cin >> s;
    for (int i = 0; i < s.size(); i++) {
        if (s[i] == 'A') arr[0]++;
        else if (s[i] == 'C') arr[1]++;
        else if (s[i] == 'G') arr[2]++;
        else arr[3]++;
    }
    int ans = arr[0];
    for (int i = 1; i < 4; i++) {
        if (arr[i] > ans) ans = arr[i];
    }
    cout << ans << endl;
    return 0;
}