#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int car[1001] = {0};
        for (int i = 0, len = trips.size(); i < len; i++) {
            car[trips[i][1]] += trips[i][0];
            car[trips[i][2]] -= trips[i][0];
        }
        for (int i = 1; i < 1001; i++) {
            car[i] += car[i - 1];
        }
        for (int i = 0; i < 1001; i++) {
            if (car[i] > capacity) return false;
        }
        return true;
    }
};