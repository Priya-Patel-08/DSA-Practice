// Given a binary array nums, return the maximum number of consecutive 1's in the array.
#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int i = 0;
        int ans = 0;
        for (int j = 0; j < nums.size(); j++) {
            if (nums[j]) i++;
            else {
                if (i > ans) ans = i;
                i = 0;
            }
        }
        if (i > ans) return i;
        else return ans;
    }
};