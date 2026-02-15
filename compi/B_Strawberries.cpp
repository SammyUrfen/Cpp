#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, k; cin>>n>>k;
    string s; cin>>s;
    int count = 0;
    for(int i=0; i<n; i++){
        if(s[i]=='O') {
            int cons = 0;
            while (i<n and s[i]=='O'){
                cons++;
                i++;
            }
            count += cons/k;
        }
    }
    cout<<count<<endl;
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