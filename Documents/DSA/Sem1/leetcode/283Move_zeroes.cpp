// Given an integer array nums, move all 0's to the end of it while maintaining the relative order of the non-zero elements. Note that you must do this in-place without making a copy of the array.
#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i = 0;
        int j = 0;
        for (; i < nums.size(); i++) if (!nums[i]) {j = i; break;}
        if (i != nums.size()) {
            for (int k = j+1; k < nums.size(); k++) {
                if (nums[k]) {
                    swap(nums[j], nums[k]);
                    j++;
                }
            }
        }
    }
};