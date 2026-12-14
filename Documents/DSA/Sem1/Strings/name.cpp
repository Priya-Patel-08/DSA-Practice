#include <iostream>
using namespace std;
int main() {
    string name;
    cout << "Please enter your name : ";
    cin >> name;
    cout << name << endl;
    string full_name;
    cout << "Enter full name : ";
    getline(cin, full_name);
    cout << full_name << endl;
}