#include <bits/stdc++.h>
#define int long long
using namespace std;


int32_t main(){
    int t; cin>>t;
    for (int u=0; u<t; u++){
        int x,y,z; cin>>x>>y>>z;
        int d1 = y-x, d2 = z-y;
        if (d1==d2)
            cout<<0<<endl;
        else
            cout<<1<<endl;
    }
}