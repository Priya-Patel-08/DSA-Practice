// Chef is tired of pigeons invading his balcony, and so decides to put up a net to keep them out. It takes N minutes of work to put up the net. However, the pigeons won't leave Chef alone - every K-th minute, they'll fly onto the balcony and annoy Chef, leaving him unable to work. That is, on minutes K,2K,3K,… Chef is unable to progress putting up the net. How many minutes in total, including delays, will Chef need to finish putting up the net?
// Input Format: The first line of input will contain a single integer T, denoting the number of test cases. Each test case consists of a single line of input, containing two space-separated integers N and K.
// Output Format: For each test case, output on a new line the total number of minutes needed for the net to be put up.
#include <iostream>
using namespace std;

int main() {
    int T; cin >> T;
    for (int i = 1; i <= T; i++) {
        int N, K; cin >> N >> K;
        int delay = (N - 1) / (K - 1);
        cout << N + delay << endl;
    }
}
