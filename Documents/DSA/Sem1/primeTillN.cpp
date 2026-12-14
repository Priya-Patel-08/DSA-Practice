#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 2; i <= n; i++) {
        bool prime = true;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                prime = false;
                break;
            }
        }
        if (prime) {
            cout << i << endl;
        }
    }
    return 0;
}
// method 2 without flag variable
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 2; i <= n; i++) {
//         int j = 2;
//         for (; j * j <= i; j++) {
//             if (i % j == 0) {
//                 break;
//             }
//         }
//         if (j * j > i) cout << i << endl;          // Implies that the condition was terminated after complete execution of the loop {implies number is prime}, if the loop was terminated in middle due to break statement, the if condition will be false {implies no a prime number})
//     }
//     return 0;
// }