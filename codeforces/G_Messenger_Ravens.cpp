#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, m; cin >> m >> n;
    int ans, a; cin >> a;
    n--, m--;
    while(n--) {
        int temp; cin >> temp;
        a = a^temp;
    }
    ans = a;
    m %= 2;
    while(m--) {
        ans = ans^a;
    }
    cout << ans%(1000000007) << endl;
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