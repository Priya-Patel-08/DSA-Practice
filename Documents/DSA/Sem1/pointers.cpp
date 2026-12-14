#include <iostream>
using namespace std;
int main()
{
    int a = 5;
    int *ptr;
    ptr = &a;
    cout << ptr << endl;
    cout << &a << endl;
    // dereferencing pointer
    cout << *ptr << endl;
    (*ptr)++;
    cout << *ptr << endl;
    // pointer to store another pointer's address
    int* *ptr2;
    ptr2 = &ptr;
    cout << *ptr2 << endl;
    cout << ptr2 << endl;
    return 0;
}