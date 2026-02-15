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
    int n; cin >> n;
    string s, t; cin >> s >> t;
    if (s == t) {
        cout << "YES" << endl;
        return;
    }
    else {
        int ones = 0, zeros = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '1') ones++;  
            else zeros++;
            if (t[i] == '1') ones++;
            else zeros++;
        }
        if (ones % 2 != 0 || zeros % 2 != 0) {
            cout << "NO" << endl;
        }
        else {
            cout << "YES" << endl;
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