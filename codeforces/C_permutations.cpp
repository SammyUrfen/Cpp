#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int n, q; cin >> n >> q;
    string s; cin >> s;
    while (q--)
    {
        string op; cin >> op;
        int u; cin >> u;
        if (op == "next_permutation")
        {
            for (int i = 0; i < u; i++)
            next_permutation(all(s));
            cout << s << endl;
        }
        else
        {
            for (int i = 0; i < u; i++)
            prev_permutation(all(s));
            cout << s << endl;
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