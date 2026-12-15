// The string "PAYPALISHIRING" is written in a zigzag pattern on a given number of rows like this: (you may want to display this pattern in a fixed font for better legibility)
// P   A   H   N
// A P L S I I G
// Y   I   R
// And then read line by line: "PAHNAPLSIIGYIR"

// Write the code that will take a string and make this conversion given a number of rows:

// string convert(string s, int numRows);
#include <iostream>
#include <string>
using namespace std;
class Solution {
public:
    string convert(string s, int numRows) {
        int n = s.size();
        if (numRows == 1 || numRows >= n) {
            return s;
        }
        vector<string> rows(min(numRows, n));
        int curr = 0;
        bool Down = false;
        for (char c : s) {
            rows[curr] += c;
            if (curr == 0 || curr == numRows - 1) {
                Down = !Down;
            }
            curr += Down ? 1 : -1;
        }
        string result;
        result.reserve(n);
        for (const string& row : rows) {
            result += row;
        }

        return result;
    }
};