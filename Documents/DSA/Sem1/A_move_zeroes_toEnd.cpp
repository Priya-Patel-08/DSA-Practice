// Given an integer array nums, move all the 0's to the end of the array. The relative order of the other elements must remain the same. This must be done in place, without making a copy of the array.
#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j = 0;
        int i = 0;
        for (; i < nums.size(); i++) if (!nums[i]) {j = i; break;}
        if (i != nums.size()) {
            for (int k = j+1; k < nums.size(); k++) {
            if (nums[k]) {
                swap(nums[k], nums[j]);
                j++;
            }   
        }
        }
        
    }
};