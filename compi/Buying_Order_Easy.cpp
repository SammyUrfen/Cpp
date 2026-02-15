#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;



void solve() {
    int n; cin >> n;
    vector<int> cop(n);
    for (int i=0; i<n; i++) cin >> cop[i];
    
    int ans = 2*(n-2);
    if (cop[n-1]==1) {
        if (cop[0]==1) cout << ans+3 << endl;
        else cout << ans+2 << endl;
    } else {
        cout << ans+3 << endl;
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