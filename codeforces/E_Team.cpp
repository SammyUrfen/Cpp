#include <iostream>
using namespace std;
#include <math.h>
#define int long long



int32_t main() {
    int n,a,b,c,count=0; cin>>n;
    for (int i=0; i<n; i++){
        cin>>a>>b>>c;
        if (a+b+c>=2){
            count++;
        }
    }
    cout<<count;
}