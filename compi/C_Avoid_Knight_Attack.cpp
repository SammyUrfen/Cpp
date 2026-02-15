#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, m; cin >> n >> m;
    set<pair<int, int>> s;
    while (m--) {
        int i, j; cin >> i >> j;

        s.insert({i, j});
    
        if (i+2 <= n and j+1 <= n) s.insert({i+2, j+1});

        if (i+2 <= n and j-1 >= 1) s.insert({i+2, j-1});

        if (i+1 <= n and j+2 <= n) s.insert({i+1, j+2});

        if (i-1 >= 1 and j+2 <= n) s.insert({i-1, j+2});

        if (i-2 >= 1 and j+1 <= n) s.insert({i-2, j+1});

        if (i-2 >= 1 and j-1 >= 1) s.insert({i-2, j-1});

        if (i-1 >= 1 and j-2 >= 1) s.insert({i-1, j-2});

        if (i+1 <= n and j-2 >= 1) s.insert({i+1, j-2});
    }

    cout << n*n - s.size() << endl;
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