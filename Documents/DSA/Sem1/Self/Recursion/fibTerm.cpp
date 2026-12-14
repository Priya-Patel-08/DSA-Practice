#include <iostream>
using namespace std;
int fib(int N) {
    if (N < 2) return N;
    return fib(N-1) + fib(N-2);
}
int main() {
    int N; cin>> N;
    cout << fib(N) << endl;
    return 0;
}