// A left rotation operation on a circular array shifts each of the array's elements 1 unit to the left. The elements that fall off the left end reappear at the right end. Given an integer d, rotate the array that many steps to the left and return the result.
#include <iostream>
#include <vector>
using namespace std;
vector<int> rotateLeft(int d, vector<int> arr) {
    d = d % arr.size();
    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin()+ arr.size()-d);
    reverse(arr.begin()+arr.size()-d, arr.end());
    return arr;
}