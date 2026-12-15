// You are given an integer array nums. Return the third distinct maximum number in this array. If the third maximum does not exist, return the maximum number.
#include <iostream>
using namespace std;
class Solution {
public:
    int thirdMax(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        int large1 = nums[n-1], large2 = large1, large3 = large1;
        for (int i = n-2; i >= 0; i--) {
            if (nums[i] != large1 && large2 == large1) large2 = nums[i];
            else if (nums[i] != large1 && nums[i] != large2 && large3 == large1) {
                large3 = nums[i];
                break;
            }
        }
        return large3;
    }
};
 