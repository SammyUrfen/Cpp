#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n, k; cin >> n >> k;
    map<int, int> mp;
    for (int i = 0; i < k; i++) {
        int a, b; cin >> a >> b;
        mp[a] += b;
    }
    vector<int> cost(mp.size());
    int i = 0;
    for (auto key : mp) {
        cost[i++] = key.second;
    }
    sort(all(cost), greater<int>());
    int sum = 0;
    for (int i=0; i<min(n, (int)cost.size()); i++) {
        sum += cost[i];
    }
    cout << sum << endl;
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