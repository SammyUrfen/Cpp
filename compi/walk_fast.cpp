#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin >> n;
    int a, b, c, d ,p, q, y;
    cin >> a >> b >> c >> d >> p >> q >> y;
    vector<int> v(n);
    for (int i = 0; i < n; i++) cin >> v[i];
    int walk = abs(v[a-1] - v[b-1])*p;
    if (abs(v[a-1]-v[c-1]) > y) {
        cout << walk << endl;
        return;
    }
    int train = y + abs(v[c-1]-v[d-1])*q + abs(v[b-1]-v[d-1])*p;
    cout << min(walk, train) << endl;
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