#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    int odd = 1, even = 0;
    if (n%2==0) even++;
    for (int i=2; i<=n/2; i++){
        if (n%i==0) {
            if (i%2==0) even++;
            else odd++;
        }
    }
    if (even > odd) cout << 1 << endl;
    else if (even < odd) cout << -1 << endl;
    else cout << 0 << endl;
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