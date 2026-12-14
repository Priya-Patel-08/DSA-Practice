#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> nums = {2,0,2,1,1,0};
    int r = 0, w = 0, b = 0;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == 0) r++;
            else if (nums[i] == 1) w++;
            else b++;
        }
        int i = 0;
            while (r) {
                nums[i] = 0;
                r--;
                i++;
            }
            while (w) {
                nums[i] = 1;
                w--;
                i++;
            }
            while(b){
                nums[i] = 2;
                b--;
                i++;
            }
    for (int i = 0; i < nums.size(); i++) cout << nums[i] << endl;
    return 0;
}