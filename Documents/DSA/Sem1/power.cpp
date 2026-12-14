#include <iostream>
using namespace std;
long long power(int x, int y){
    long long ans = 1;
    for (int i = 0; i < y; i++) {
        ans *= x;
    }
    return ans;
}
int main() {
    int X, Y; cin >> X >> Y;
    int ans = power(X, Y);
    cout << ans << endl;
    return 0;

}