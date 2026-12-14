// int n = height.size();
//         vector<int> suff(n);
//         vector<int> pref(n);
//         suff[n-1] = height[n-1];
//         pref[0] = height[0];
//         int ans = 0;
//         for (int i = 1; i < n; i++) {
//             pref[i] = max(pref[i-1], height[i]);
//         }
//         for (int i = n-2; i >= 0; i--) {
//             suff[i] = max(suff[i+1], height[i]);
//         }
//         for (int i = 0; i < n; i++) {
//             int x = min(pref[i], suff[i]) - height[i];
//             ans += max(0, x);
//         }
//         return ans;