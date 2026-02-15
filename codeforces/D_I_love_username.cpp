#include <iostream>
using namespace std;
#include <math.h>
#define int long long



int32_t main() {
    int n; cin>>n;
    int max,min,count=0;
    cin>>max;
    min = max; 
    for (int i=1; i<n; i++){
        int a; cin>>a;
        if (a>max){
            max = a;
            count++;
        }
        if (a<min){
            min = a;
            count++;
        }
    }
    cout<<count;
}