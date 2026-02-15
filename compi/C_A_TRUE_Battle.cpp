#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    string s; cin >> s;
    int zero = 0, one = 0;
    for (int i=0; i<n; i++){
        if (s[i]=='0') zero++;
        else one++;
    }
    if (zero>one) cout<<"NO"<<endl;
    else cout<<"YES"<<endl;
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