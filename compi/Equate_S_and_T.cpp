#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;

void solve() {
    int n, m; cin >> n >> m;
    string s, t; cin >> s >> t;
    int Sa = 0, Ta = 0, Sb = 0, Tb = 0;
    for (int i=0; i<n; i++) if (s[i] == 'a') Sa++;
    for (int i=0; i<m; i++) if (t[i] == 'a') Ta++;
    int i=0, j=0;
    while (i<n) {
        if (s[i] == 'b') Sb++;
        else break;
        i++;
    }
    while (j<m) {
        if (t[j] == 'b') Tb++;
        else break;
        j++;
    }

    if ((Sa == Ta and Ta != 0 and Sb == Tb) or s==t) cout << "Yes" << endl;
    else cout << "No" << endl;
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