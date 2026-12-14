// Given an integer array nums, rotate the array to the right by k steps, where k is non-negative.
#include <iostream>
#include <vector>
using namespace std;
// class Solution {
// public:
//     void rotate(vector<int>& nums, int k) {
//         int n = nums.size();
//         if (k > n) k = k % n;
//         for (int i = 0; i < n/2; i++) swap(nums[i], nums[n-i-1]);
//         for (int i = 0; i < k/2; i++) swap(nums[i], nums[k-i-1]);
//         for (int i = 0; i < (n-k)/2; i++) swap(nums[k+i], nums[n-i-1]);
//     }
// };
class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        k = k % nums.size();
        reverse(nums.begin(), nums.end());
        reverse(nums.begin(), nums.begin()+k);
        reverse(nums.begin()+k, nums.end());
    }
};