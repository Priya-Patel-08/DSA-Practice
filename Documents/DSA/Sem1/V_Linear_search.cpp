#include <iostream>
using namespace std;
int linearSearch(vector<int> vec, int n) {
    for (int i = 0, len = vec.size(); i < len; i++) {
        if (vec[i] == n) {
            return i;
        }
    }
    return -1;
}
int main() {
    vector<int> vec = {1, 2, 3, 4, 5};
    int n = 4;
    cout << linearSearch(vec, n) << endl;
}