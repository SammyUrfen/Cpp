#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;

bool cmp(pair<string,int> a, pair<string,int> b) {
    if (a.second == b.second) {
        return a.first < b.first;
    }
    return a.second > b.second;  
}

void solve() {
    int n; cin >> n;
    vector<pair<string,int>> v(n);
    for (int i=0; i<n; i++) {
        cin >> v[i].first >> v[i].second;
    }

    sort(all(v), cmp);

    for (int i=0; i<n; i++) {
        cout << v[i].first << " " << v[i].second << endl;
    }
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