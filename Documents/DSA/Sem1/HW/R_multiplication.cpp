#include <iostream>
using namespace std;
int multi(int a, int b) {
    if (b == 0) return 0;
    return a + multi(a, b-1);
}
int main() {
    int x, y; cin >> x >> y;
    cout << multi(x,y) << endl;
    return 0;
}