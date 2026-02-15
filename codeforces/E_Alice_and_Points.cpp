#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n; cin >> n;
    map<int, int> x, y;
    vector<pair<int, int>> points(n);
    for (int i=0; i<n; i++){
        cin >> points[i].first >> points[i].second;
        x[points[i].first]++;
        y[points[i].second]++;
    }

    int ans = 0;
    for (int i=0; i<n; i++){
        ans += (x[points[i].first]-1) * (y[points[i].second]-1);
    }
    cout << ans << endl;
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