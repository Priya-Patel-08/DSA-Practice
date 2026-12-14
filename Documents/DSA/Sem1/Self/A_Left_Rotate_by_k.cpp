// Given an integer array nums and a non-negative integer k, rotate the array to the left by k steps.
#include <iostream>
#include <vector>
using namespace std;
class Solution {
public:
    void rotateArray(vector<int>& nums, int k) {
        int n = nums.size();
        if (k > n) k = k%n;
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin()+(n-k));
        reverse(nums.begin()+(n-k), nums.end());
    }
};