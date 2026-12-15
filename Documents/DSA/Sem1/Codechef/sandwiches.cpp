// Chef is running a sandwich shop. He has B pieces of bread, H pieces of ham, and C pieces of cheese. To make a sandwich, Chef uses 2 pieces of bread, and one piece of either ham or cheese, not both. Find the maximum number of sandwiches Chef can make.
// Input Format: The first line contains 3 integers - B, H and C.
// Output Format: Output the maximum number of sandwiches Chef can make.
#include <iostream>
using namespace std;

int main() {
	int b,h,c; cin >> b >> h >> c;
	int cnt = min(b/2,h+c);
	cout << cnt << endl;
}
