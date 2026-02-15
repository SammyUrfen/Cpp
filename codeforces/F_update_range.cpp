#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, q; cin >> n >> q;
    vector<int> a(n + 1); // by default vector array has 0 as elements
    vector<int> org(n); // by default vector array has 0 as elements

    for (int i=0; i<n; i++) {
        cin >> org[i];
    }
    while(q--) {
        int l, r, x; cin >> l >> r >> x;
        a[l-1] += x;
        a[r] -= x;
    }
    for (int i=1; i<n; i++)
        a[i] += a[i-1];

    for (int i=0; i<n; i++)
        cout << a[i]+org[i] << " ";
}

// this technique will only work if all the elements in the array are initially 0


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;
    if(multipletescases) cin>>t;
    while(t--){
        solve();
    }
    return 0;
}