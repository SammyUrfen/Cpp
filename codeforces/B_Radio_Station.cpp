#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, q; cin >> n >> q;
    map<string, string> server;
    for (int i=0; i<n; i++) {
        string ser, ip; cin >> ser >> ip;
        server[ip] = ser;
    }
    while(q--) {
        string op, ip; cin >> op >> ip;
        ip.pop_back();
        cout<<op<<" "<<ip<<"; #"<<server[ip]<<endl;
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