#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n; cin>>n;
    map<int, int> mp;
    for(int i=0; i<n; i++){
        int x; cin>>x;
        if (mp.find(x) == mp.end()) cout << -1 << " ";
        else cout << mp[x] << " ";
        mp[x] = i+1;
    }
}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;
    if(multipletescases){
        cin>>t;
    }
    while(t--){
        solve();
    }
    return 0;
}