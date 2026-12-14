#include <iostream>
using namespace std;
int main() {
    int arr[] = {1,2,3};   // arr behaves as integer pointer
    cout << arr << endl;  // prints address of first element
    char ch[] = "hello";   // stores 6 elements {null character \0 at end}
    cout << ch << endl;   // prints entire value "hello"
    char ch1[] = {'h', 'e', 'l', 'l', 'o'};   // stores 5 elements
    char name[100] = "Priya";
    int len = 0;
    for (int i = 0; i < sizeof(name); i++) {
        if (name[i] == '\0') break;
        len++;
    }
    cout << len << endl;
    string name1 = "Vishal";   
    cout << name1.size() << endl;
}
// reverse string, cnt number of vowel and consonant in string, only vowels reverse, only consonant reverse