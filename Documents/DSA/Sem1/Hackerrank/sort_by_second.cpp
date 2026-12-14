// N pairs of integers are given, one pair per line. Sort the pairs in non-decreasing order of their second value. If two pairs have the same second value, keep them in their original input order (stable sort). Print each pair on its own line, the two integers separated by a single space.
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;
typedef struct P{
    int first;
    int second;
} P ;
void Sorting(P arr[], int n){
    for(int i = 1; i < n; i++){
        for(int j = i; j > 0; j--){
            if(arr[j].second < arr[j-1].second){
                swap(arr[j], arr[j-1]);
            }else break;
        }
            
    }
}
int main() {
    P arr[int(1e5)]={};
    int n; cin >> n;
    for(int i = 0; i < n; i++){
        int a,b; cin >> a >> b;
        arr[i].first = a;
        arr[i].second = b;
    }
    Sorting(arr, n);
    for(int i = 0; i < n; i++)
        cout<<arr[i].first<<" "<<arr[i].second<<"\n";
        
    return 0;
}