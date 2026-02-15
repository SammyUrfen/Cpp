#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, m; cin >> n >> m;
    vector<int> freq(2*m+1); // by default vector array has 0 as elements
    while(n--) {
        int x; cin >> x;
        freq[x+m]++;
    }
    for (int i=0; i<2*m+1; i++) {
        if (freq[i] == 0) {
            cout << i-m << endl;
            return;
        }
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