#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n; cin>>n;
    int m[n], r[n];
    for (int i=0; i<n; i++){
        cin>>m[i];
        cin>>r[i];
    }

    int q; cin >> q;
    while (q--) {
        int a, b; cin >> a >> b;
        a--;
        int day = (b/m[a])*m[a] + r[a];
        if (day < b) cout << m[a]+day << endl;
        else cout << day << endl;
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