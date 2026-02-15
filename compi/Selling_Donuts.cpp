#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n, m; cin >> n >> m;
    vector<int> donut(n);
    int sad = 0;
    for (int i=0; i<n; i++) cin >> donut[i];

    for (int i=0; i<m; i++) {
        int a; cin >> a;
        a--;
        if (donut[a] == 0) sad++;
        else donut[a]--;
    }

    cout << sad << endl;    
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