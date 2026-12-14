#include <iostream>
using namespace std;

class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        double Mmax = INT_MIN;
        double sum = 0;
        for (int i = 0; i < k; i++) {
            sum += nums[i];
            Mmax = sum/k;
        }
        for (int i = 1; i <= n-k; i++) {
            int j = i+k-1;
            sum -= nums[i-1];
            sum += nums[j];
            Mmax = max(sum/k, Mmax);
        }
        return Mmax;
    }
};