#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, q; cin >> n >> q;
    vector<int> v(n);
    for (int i=0; i<n; i++) {
        cin >> v[i];
    }
    while (q--)
    {
        string s; cin >> s;
        if (s=="sort") {
            int l, r; cin >> l >> r;
            sort(v.begin() + l - 1, v.begin() + r);
        }
        else if (s=="pop_back") {
            v.pop_back();
        }
        else if (s=="back") {
            cout << v.back() << endl;
        }
        else if (s=="reverse") {
            int l, r; cin >> l >> r;
            reverse(v.begin() + l - 1, v.begin() + r);
        }
        else if (s=="front") {
            cout << v.front() << endl;
        }
        else if (s=="push_back") {
            int x; cin >> x;
            v.push_back(x);
        }
        else if (s=="print") {
            int pos; cin >> pos;
            cout << v[pos - 1] << endl;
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