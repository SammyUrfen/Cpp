#include <bits/stdc++.h>
#define int long long
using namespace std;


int32_t main(){
    int t; cin>>t;
    for (int u=0; u<t; u++){
        int r,g,b; cin>>r>>g>>b;
        int total = r+g+b;
        if (total-r>=r and total-g>=g and total-b>=b)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;
    }
}