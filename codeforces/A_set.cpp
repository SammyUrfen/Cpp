#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int q; cin >> q;
    set<int> st;
    while(q--) {
        string op; cin >> op;
        int x; cin >> x;
        if (op == "insert") {
            st.insert(x);
        } else if (op == "find") {
            if (st.find(x) != st.end()) {
                cout << "found" << endl;
            } else {
                cout << "not found" << endl;
            }
        } else if (op == "lower_bound") {
            auto it = st.lower_bound(x);
            if (it == st.end()) {
                cout << -1 << endl;
            } else {
                cout << *it << endl;
            }
        } else if (op == "upper_bound") {
            auto it = st.upper_bound(x);
            if (it == st.end()) {
                cout << -1 << endl;
            } else {
                cout << *it << endl;
            }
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