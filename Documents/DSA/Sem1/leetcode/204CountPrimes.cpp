// Given an integer n, return the number of prime numbers that are strictly less than n.
#include <iostream>
using namespace std;
class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2) return 0;
        vector<bool> Prime(n, true);
        Prime[0] = Prime[1] = false;
        for (int i = 2; i * i < n; i++) {
            if (Prime[i]) {
                for (int j = i * i; j < n; j += i) {
                    Prime[j] = false;
                }
            }
        }
        int cnt = 0;
        for (int i = 2; i < n; i++) {
            if (Prime[i]) cnt++;
        }

        return cnt;
    }
};