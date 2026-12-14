#include <iostream>
using namespace std;
int division(int a, int b) {
    if (a < b) return 0;
    return 1 + division(a - b, b);
}
int main() {
    int x, y; cin >> x >> y;
    if (y) cout << division(x,y) << endl;
    else cout << "Division by zero error!\n";
    return 0;
}