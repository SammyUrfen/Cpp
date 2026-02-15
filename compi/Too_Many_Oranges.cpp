#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;

// if n = 10a + 11b + 12c  then Yes else no
void solve() {
    int n, k; cin >> n >> k;
    if (10*n > k or 12*n < k) cout << "NO" << endl;
    else cout << "YES" << endl;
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