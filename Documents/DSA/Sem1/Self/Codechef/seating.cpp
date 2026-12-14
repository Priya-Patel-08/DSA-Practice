//There are N seats numbered 1, 2, …, N, and M of them are already occupied - seats numbered A1,A2,…,AM. K more people will enter one by one, and each of them will occupy the lowest numbered seat that is available. For each of these K people, find the seat number where they will seat. It is guaranteed that there are at least K seats empty.
// Input Format: The first line of input will contain a single integer T, denoting the number of test cases. Each test case consists of multiple lines of input. The first line contains 3 integers - N, M and K. The second line contains M integers - A1,A2,…,AM.
// Output Format: For each test case, output on a new line K integers - the seat numbers where each of the new people will sit, in order.
#include <iostream>
using namespace std;

int main() {
    int t; cin >> t;
    while (t--) {
        int n, m, k; cin >> n >> m >> k;
        vector<int> seats(n, 0);
        for (int i = 0; i < m; i++) {
            int A; cin >> A;
            seats[A-1] += 1;
        }
        for (int i = 0; i <= n; i++) {
            if (k) {
                if (seats[i] == 0) {
                    cout << i+1 << ' ';
                    k--;
                }
            }
        }
        cout << endl;
    }
    return 0;
}

