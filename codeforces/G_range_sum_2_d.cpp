#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, m, q; cin >> n >> m >> q;
    vector<vector<int>> a(n+1, vector<int>(m+1));

    for (int i=1; i<=n; i++) {
        for (int j=1; j<=m; j++) {
            cin >> a[i][j];
            a[i][j] += a[i][j-1];
        }
        for (int j=1; j<=m; j++) {
            a[i][j] += a[i-1][j];
        }
    }
    
    while(q--) {
        int r1, c1, r2, c2; cin >> r1 >> c1 >> r2 >> c2;
        int ans = a[r2][c2] - a[r1-1][c2] - a[r2][c1-1] + a[r1-1][c1-1];
        cout << ans << endl;
    }
}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;
    if(multipletescases) cin>>t;
    while(t--){
        solve();
    }
    return 0;
}