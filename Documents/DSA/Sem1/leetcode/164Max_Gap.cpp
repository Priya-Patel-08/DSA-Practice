// Given an integer array nums, return the maximum difference between two successive elements in its sorted form. If the array contains less than two elements, return 0.
// You must write an algorithm that runs in linear time and uses linear extra space.
#include <iostream>
using namespace std;
class Solution {
public:
    int maximumGap(vector<int>& nums) {
        int n = nums.size();
        if (n < 2) return 0;
        sort(nums.begin(), nums.end());
        int ans = 0;
        for (int i = 1; i < n; i++) {
            if (nums[i] - nums[i-1] > ans) ans = nums[i] - nums[i-1];
        }
        return ans;
    }
};