#include <iostream>
using namespace std;
long long factorial(int n) {
    long long fact = 1;
    for (int i = 2; i <= n; i++){
        fact*=i;
    }
    return fact;
}
long long nCr(int N, int R) {
    long long fact_N = factorial(N);
    long long fact_R = factorial(R);
    long long fact_N_R = factorial(N-R);
    long long ans = fact_N/(fact_R*fact_N_R);
    return ans;
}
int main() {
    int N, R; cin >> N >> R;
    if (R > N) cout << "invalid input\n";
    else {
        long long ans = nCr(N, R);
        cout << ans << endl;
    }
    return 0;
}