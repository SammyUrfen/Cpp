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
    vector<int> pre(n+1, 0);
    for (int i = 1; i <= n; i++) {
        pre[i] = pre[i-1] + a[i-1];
    }
    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << pre[r] - pre[l-1] << endl;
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