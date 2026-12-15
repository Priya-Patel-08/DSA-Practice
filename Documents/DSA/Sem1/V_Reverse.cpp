#include <iostream>
using namespace std;
void Reverse(vector<int> &vec) {
    int start = 0;
    int end = vec.size();
    while (start < end) {
        swap(vec[start], vec[end]);
        start++;
        end--;
    }
}
int main() {
    vector<int> vec = {4, 3, 2, 1, 5, 6,7 ,8};
    Reverse(vec);
    for (int i = 0, len = vec.size(); i < len; i++) {
        cout << vec[i] << ' ';
    }
    cout << endl;
}