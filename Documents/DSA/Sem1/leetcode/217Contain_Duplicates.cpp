// Given an integer array nums, return true if any value appears at least twice in the array, and return false if every element is distinct.
#include <iostream>
#include <unordered_set>
using namespace std;
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        for (int i = 1; i < n; i++) {
            if (nums[i] == nums[i-1]) {
                return true;
            }
        }
        return false;

    }
};
// OR
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_set<int> nums_set;
        for(int num:nums){
            if(nums_set.find(num) != nums_set.end())
                return true;
            nums_set.insert(num);    
        }
        return false;
}};