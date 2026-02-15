#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, q; cin >> n >> q;
    int count = 0;
    int l = 1;
    int r = 2;
    while (q--) {
        char h; cin >> h;
        int op; cin >> op;
        if (h=='L') {
            if (r>l and r<op) {
                count += n-op+l;
            }
            else if (r<l and r>op) {
                count += n-l+op;
            }
            else if ((r<l and r<op) or (r>op and r>l)) {
                count += abs(op-l);
            }
            l = op;
        }
        else {
            if (r<l and l<op) {
                count += n-op+r;
            }
            else if (r>l and l>op) {
                count += n-r+op;
            }
            else if ((r>l and l<op) or (l>op and r<l)) {
                count += abs(op-r);
            }
            r = op;
        }
    }
    cout << count << endl;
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