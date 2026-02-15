#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    string s; cin >> s;
    int perfect = 0;
    set<pair<int, int>> good;
    for(int i = 0; i < s.size()-3; i++){
        if (s[i] == '1' and s[i+1] == '1' and s[i+2] == '0' and s[i+3] == '0') {
            good.insert({i, i+3});
        }
    }
    int q; cin >> q;
    while(q--) {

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