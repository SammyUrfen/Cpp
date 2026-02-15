#include <iostream>
using namespace std;
#define int long long



int32_t main() {
    int n,k,i;cin>>n>>i;
    k = (n+1)/2;
    
    if (i<=k)
        cout<<i*2-1;
    else
        cout<<2*(i-k);
}