// There are 𝑛
//  books, and the height of the 𝑖
// -th book is ℎ𝑖
// . You put all the books on a shelf in a row in any order you like.

// A book is visible from the left if it is strictly taller than every book to its left. A book is visible from the right if it is strictly taller than every book to its right. In particular, the leftmost book is visible from the left, and the rightmost book is visible from the right.

// Find the maximum possible number of books that are visible from at least one side, and any arrangement of the books with this number of visible books.

// Input
// Each test contains multiple test cases. The first line contains the number of test cases 𝑡
//  (1≤𝑡≤104
// ). The description of the test cases follows.

// The first line of each test case contains a single integer 𝑛
//  (1≤𝑛≤2⋅105
// ) — the number of books.

// The second line of each test case contains 𝑛
//  integers ℎ1,ℎ2,…,ℎ𝑛
//  (1≤ℎ𝑖≤109
// ) — the heights of the books.

// It is guaranteed that the sum of 𝑛
//  over all test cases does not exceed 2⋅105
// .

// Output
// For each test case, print two lines.

// In the first line, print a single integer 𝑘
//  — the maximum possible number of books that are visible from at least one side.

// In the second line, print 𝑛
//  integers — the heights of the books from left to right in an arrangement in which exactly 𝑘
//  books are visible from at least one side. These 𝑛
//  integers must be the integers ℎ1,ℎ2,…,ℎ𝑛
//  in some order.

// If there are several such arrangements, print any of them.
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int n; cin >> n;
        vector<int> books(n);
        for (int i = 0; i < n; i++) cin >> books[i];
        sort(books.begin(), books.end());
        vector<int> sorted;
        for (int i = n-1; i >= 0; i--) {
            if (i%2) sorted.push_back(books[i]);
            else sorted.insert(sorted.begin(), books[i]);
        }
        int ans = 1;
        for (int i = 0; i < n-1; i++) {
            if (sorted[i+1] > sorted[i]) ans++;
        }
        if (ans <= n){
            for (int i = n-1; i > 0; i--) {
                if (sorted[i-1] > sorted[i]) ans++;
            }
        }
        cout << (ans + 1 > n ? n : ans + 1) << endl;
        for (int i = 0; i < n; i++) {
            cout << sorted[i] << ' ';
        }
        cout << endl;
        
    }
    return 0;
}