// Your friend Mishka and you attend a calculus lecture. Lecture lasts n minutes. Lecturer tells ai theorems during the i-th minute. Mishka is really interested in calculus, though it is so hard to stay awake for all the time of lecture. You are given an array t of Mishka's behavior. If Mishka is asleep during the i-th minute of the lecture then ti will be equal to 0, otherwise it will be equal to 1. When Mishka is awake he writes down all the theorems he is being told — ai during the i-th minute. Otherwise he writes nothing. You know some secret technique to keep Mishka awake for k minutes straight. However you can use it only once. You can start using it at the beginning of any minute between 1 and n - k + 1. If you use it on some minute i then Mishka will be awake during minutes j such that  and will write down all the theorems lecturer tells. You task is to calculate the maximum number of theorems Mishka will be able to write down if you use your technique only once to wake him up.
// Input The first line of the input contains two integer numbers n and k (1 ≤ k ≤ n ≤ 105) — the duration of the lecture in minutes and the number of minutes you can keep Mishka awake. The second line of the input contains n integer numbers a1, a2, ... an (1 ≤ ai ≤ 104) — the number of theorems lecturer tells during the i-th minute. The third line of the input contains n integer numbers t1, t2, ... tn (0 ≤ ti ≤ 1) — type of Mishka's behavior at the i-th minute of the lecture.
// Output Print only one integer — the maximum number of theorems Mishka will be able to write down if you use your technique only once to wake him up.
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, k; cin >> n >> k;
    int arr[n];
    int sleep[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < n; i++) cin >> sleep[i];
    vector<int> prefaccb(n);
    prefaccb[0] = sleep[0] == 1 ? arr[0]: 0;
    for(int i = 1; i < n; i++) {
        prefaccb[i] += prefaccb[i-1];
        if (sleep[i]) prefaccb[i] += arr[i];
    }
    int windowSum = 0;
    for (int i = 0; i < k; i++) windowSum += arr[i];
    int ans = windowSum + prefaccb[n-1] - prefaccb[k-1];
    for (int i = k; i < n; i++) {
        windowSum = windowSum - arr[i-k] + arr[i];
        int curWindowSum = windowSum + prefaccb[n-1] - prefaccb[i] + prefaccb[i-k];
        ans = max(ans, curWindowSum);
    }
    cout << ans << endl;
    return 0;
}
