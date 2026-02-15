#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


bool cmp1 (pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

bool cmp2 (pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

void solve() {
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    vector<int> mn(n);
    for (int i = 0; i < n; i++) {
        mn[i] = (i>0) ? min(a[i], mn[i-1]) : a[i];
    }
    while (q--) {
        int l, r;
        cin >> l >> r;
        l--, r--;
        if (l == 0) {
            cout << mn[r] << endl;
        } else {
            cout << min(mn[r], a[l]) << endl;
        }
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