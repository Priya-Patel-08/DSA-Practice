#include <iostream>
#include <cmath>
using namespace std;
int reverse(int num) {
    if (num == 0) return 0;
    return (num % 10)*pow(10, int(log10(num))) + reverse(num/10);
}
int main() {
    int n = 123;
    cout << reverse(n) << endl;
    return 0;
}