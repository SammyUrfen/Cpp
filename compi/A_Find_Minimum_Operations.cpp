#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main(){
    int t; cin>>t;
    while(t--){
        int n, k; cin>>n>>k;
        int count = 0;
        if (k==1){
            count = n;
            n = 0;
        }
        while(n!=0){
            int pow = 1;
            while(pow*k<=n){
                pow*=k;
            }
            n -= pow;
            count++;
        }
        cout<<count<<endl;
    }
}