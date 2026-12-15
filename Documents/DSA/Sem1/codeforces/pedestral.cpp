// Given the integer 𝑛 - the number of available blocks. You must use all blocks to build a pedestal.
// The pedestal consists of 3 platforms for 2-nd, 1-st and 3-rd places respectively. The platform for the 1-st place must be strictly higher than for the 2-nd place, and the platform for the 2-nd place must be strictly higher than for the 3-rd place. Also, the height of each platform must be greater than zero (that is, each platform must contain at least one block).
//Among all possible pedestals of 𝑛 blocks, deduce one such that the platform height for the 1-st place minimum as possible. If there are several of them, output any of them.
//Input
//The first line of input data contains an integer 𝑡 (1≤𝑡≤104) — the number of test cases. Each test case contains a single integer 𝑛 (6≤𝑛≤105) — the total number of blocks for the pedestal. All 𝑛 blocks must be used. It is guaranteed that the sum of 𝑛 values over all test cases does not exceed 10^6.
//Output
//For each test case, output 3 numbers ℎ2,ℎ1,ℎ3 — the platform heights for 2-nd, 1-st and 3-rd places on a pedestal consisting of 𝑛 blocks (ℎ1+ℎ2+ℎ3=𝑛, 0<ℎ3<ℎ2<ℎ1).
//Among all possible pedestals, output the one for which the value of ℎ1 minimal. If there are several of them, output any of them.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    for (int i = 0; i < t; i++) {
        int n; cin >> n;
        int h1 = 3, h2 = 2, h3 = 1;
        n -= 6;
        int rem = n % 3;
        int tow = n / 3;
        h1 += tow;
        h2 += tow;
        h3 += tow;
        switch(rem) {
            case 2: h2++;
            case 1: h1++;
        }
        if (h1 - h2 > 1 && h2 - h3 == 1 && h3 > 1) {
            h2++;
            h3--;
        }
        cout << h2 << ' ' << h1 << ' ' << h3;
        cout << endl;
    }
    return 0;
}