#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


bool cmp1 (pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

bool cmp2 (pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

void solve() {
    int n, l, r; cin >> n >> l >> r;
    map<int, int> mp;
    int ans = 1;
    for (int i=0; i<n; i++){
        int x; cin >> x;
        mp[x]++;
        if (mp[x]>1) ans = 0;
    }
    if (ans==0) { 
        if (ans >= l && ans <= r) cout << "YES" << endl;
        else cout << "NO" << endl;
    }
    else {
        auto it = mp.begin();
        for (int i=0; i<n; i++){
            auto it2 = it;
            it2++;
            for (int j=i+1; j<n; j++){
                ans *= it->first ^ it2->first;
                it2++;
                if (ans>r) {
                    cout << "NO" << endl;
                    return;
                }
            }
            it++;
        }
        if (ans >= l && ans <= r) cout << "YES" << endl;
        else cout << "NO" << endl;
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