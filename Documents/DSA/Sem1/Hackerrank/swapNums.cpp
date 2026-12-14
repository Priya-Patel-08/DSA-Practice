// Given 2 numbers (a and b), swap the values stored in them. For example, Initially, a = 10 and b = 20. Write a program to swap the values stored in a and b so that we have, a = 20 and b = 10.
// NOTE: Try not using any extra variable.
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;


int main() {
    int a,b;
    cin >> a >> b;
    a = a + b - (b = a);
    cout << a << ' ' << b;
    return 0;
}
