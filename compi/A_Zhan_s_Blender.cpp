#include <bits/stdc++.h>
#include <cmath>
#include <algorithm>
#define int long long
using namespace std;



int32_t main() {
    int t; cin>>t;
    while(t--){
        int n,x,y; cin>>n>>x>>y;
        cout << min(x,y);
        cout<< ceil(n/(double)min(x,y)) <<endl;
    }        
}