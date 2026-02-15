#include <iostream>
using namespace std;
#define int long long   

int32_t main(){
    int n,sum=0,a;cin>>n;
    for (int i=0; i<n; i++){
        cin>>a;
        sum += a;
    }
    if (sum>0)
        cout<<sum;
    else
        cout<<0-sum;
}