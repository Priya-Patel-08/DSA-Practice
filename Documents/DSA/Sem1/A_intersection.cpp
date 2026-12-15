// WAF to print the intersection of two arrays
#include <iostream>
using namespace std;
// void intersection(int arr1[], int arr2[], int n1, int n2) {
//     for (int i = 0; i < n1; i++) {
//         for (int j = 0; j < n2; j++) {
//             if (arr1[i] == arr2[j]) {
//                 cout << arr1[i] << ' ';
//             }
//         }
//     }
// }
// int main() {
//     int N1; cin >> N1;
//     int arr1[N1];
//     for (int i = 0; i < N1; i++) {
//         cin >> arr1[i];
//     }
//     int N2; cin >> N2;
//     int arr2[N2];
//     for (int i = 0; i < N2; i++) {
//         cin >> arr2[i];
//     }
//     intersection(arr1, arr2, N1, N2);
//     cout << endl;
//     return 0;
// }
class Solution {
public:
    vector<int> intersectionArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> ans;
        int i = 0, j = 0;
        while (i < nums1.size() && j < nums2.size()) {
            if (nums1[i] < nums2[j]) i++;
            else if (nums1[i] > nums2[j]) j++;
            else {
                ans.push_back(nums1[i]);
                i++; j++;
            }
        }
        return ans;
    }
};