// Given an array of integers nums and an integer k, return the total number of subarrays whose sum equals to k.

#include <iostream>
#include <vector>
#include <map>
using namespace std;
class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        map<int, int> mpp;
        mpp[0] = 1;
        int preSum = 0, cnt = 0;
        for (int i = 0, size = nums.size(); i < size; i++) {
            preSum += nums[i];
            int rem = preSum - k;
            cnt += mpp[rem];
            mpp[preSum]++;
        }
        return cnt;
    }
};