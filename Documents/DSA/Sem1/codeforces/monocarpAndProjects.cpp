// Monocarp runs a company. Consider the work of his company over the next 𝑘 months. In the first month, the company has 𝑥 employees, not counting Monocarp himself, and 𝑦 projects need to be completed. In each next month, both the number of employees and the number of projects increase by 1. In other words, in month 𝑖 (0≤𝑖<𝑘), the company has 𝑥+𝑖 employees and needs to complete 𝑦+𝑖 projects. In each month, Monocarp distributes the projects among the employees. Each employee must receive the same number of projects, and each project can be assigned to at most one employee. Monocarp completes all unassigned projects himself. He always chooses a distribution that makes him complete as few projects as possible. In particular, if in some month there are 𝑎 employees and 𝑏 projects, then Monocarp assigns exactly ⌊𝑏/𝑎⌋ projects to each employee, and he completes 𝑏 mod 𝑎 projects himself. Find the total number of projects that Monocarp will complete himself over the next 𝑘 months.
// Input: The first line contains an integer 𝑡 — the number of test cases (1≤𝑡≤104). Each test case consists of one line containing three integers 𝑥, 𝑦, and 𝑘 (1≤𝑥≤𝑦≤106; 1≤𝑘≤1012). Additional constraint on the input: the sum of 𝑦 over all test cases does not exceed 106.
// Output: For each test case, output one integer — the total number of projects that Monocarp will complete himself over 𝑘 months.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int x, y; cin >> x >> y;
        long long k; cin >> k;
        long long ans = 0;
        for (int i = 0; i < k; i++) {
            long long emp = x+i;
            long long proj = y+i;
            ans+= (proj%emp);
        }
        cout << ans << endl;
    }
    return 0;
}