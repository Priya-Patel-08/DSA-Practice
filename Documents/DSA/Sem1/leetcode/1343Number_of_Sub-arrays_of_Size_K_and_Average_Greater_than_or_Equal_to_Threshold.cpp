// Given an array of integers arr and two integers k and threshold, return the number of sub-arrays of size k and average greater than or equal to threshold.
#include <iostream>
using namespace std;
class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int n = arr.size();
        int ans = 0;
        long long sum = 0;
        for (int i = 0; i < k; i++) {
            sum += arr[i];
        }
        if (sum/k >= threshold) ans++;
        for (int i = k; i < n; i++) {
            sum += arr[i] - arr[i-k];
            if (sum/k >= threshold) ans++;
        }
        return ans;
    }
};