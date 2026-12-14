// You are given a point (𝑎,𝑏) of the integer grid. A robot is standing at the point (0,0). The robot may perform the following two-step operation any number of times (possibly zero), where (𝑥,𝑦) denotes the point the robot is standing at: Move one unit up or one unit down: (𝑥,𝑦)→(𝑥,𝑦+1) or (𝑥,𝑦)→(𝑥,𝑦−1).Then move one unit to the right: (𝑥,𝑦)→(𝑥+1,𝑦).The robot visits a point if at some moment it is standing at this point: before the first operation, between the two moves of an operation, or after an operation. Find the minimum number of operations after which the robot has visited (𝑎,𝑏), or determine that it is impossible.
// Input: Each test contains multiple test cases. The first line contains the number of test cases 𝑡 (1≤𝑡≤100). The description of the test cases follows. The only line of each test case contains two integers 𝑎 and 𝑏 (0≤𝑎,𝑏≤1000) — the coordinates of the given point.
// Output: For each test case, output a single integer — the minimum number of operations after which the robot has visited (𝑎,𝑏), or −1 if it is impossible.
#include <iostream>
using namespace std;
int main() {
    int t; cin >> t;
    while (t--) {
        int a,b; cin >> a >> b;
        int mv = 0;
        int x = 0,y = 0;
        while (x != a && y != b) {
            if (b > y) {
                y++;
                x++;
                mv++;
            } else {
                y--;
                x++;
                mv++;
            }
        }
        cout << mv << endl;
    }
    return 0;
}
// 9
// 0 0
// 0 1
// 0 2
// 1 0
// 2 1
// 2 3
// 5 6
// 1000 999
// 1000 1000

// 0
// 1
// -1
// 2
// 3
// 3
// 6
// 1001
// 1000
