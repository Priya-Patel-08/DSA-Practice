// There are n applicants and m free apartments. Your task is to distribute the apartments so that as many applicants as possible will get an apartment. Each applicant has a desired apartment size, and they will accept any apartment whose size is close enough to the desired size.
// Input: The first input line has three integers n, m, and k: the number of applicants, the number of apartments, and the maximum allowed difference. The next line contains n integers a_1, a_2,..., a_n: the desired apartment size of each applicant. If the desired size of an applicant is x, they will accept any apartment whose size is between x-k and x+k. The last line contains m integers b_1, b_2,..., b_m: the size of each apartment.
// Output Print one integer: the number of applicants who will get an apartment.
// Constraints: 1 <= n, m <= 2*10^5  0 <= k <= 10^9  1 <= a_i, b_i <= 10^9
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int main() {
    int n, m, k; cin >> n >> m >> k;
    vector<int> des_size(n);
    vector<int> size(m);
    int ans = 0;
    for (int i = 0; i < n; i++) cin >> des_size[i];
    for (int i = 0; i < m; i++) cin >> size[i];
    sort(des_size.begin(), des_size.end());
    sort(size.begin(), size.end());
    int f = 0;
    for (int i = 0; i < m; i++) {
        if (size[m]-k > des_size[f] && size[m]+k < des_size[f]) {
            ans++;
            
        } else if (size[m] < des_size[f]) continue;
    }

}

// Input:

// 4 3 5
// 60 45 80 60
// 30 60 75
// Output:

// 2