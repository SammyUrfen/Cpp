#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin >> n;
    string s; cin >> s;
    string t; t = s;
    reverse(all(t));
    if (s == t) {
        cout << 0 << endl;
        return;
    }
    if (s[0] == s[n-1]) {
        cout << 1 << endl;
        return;
    }
    vector<int> freq(26);
    for (int i=0; i<n; i++) {
        freq[s[i]-'a']++;
    }
    if (freq[s[0]-'a'] >= 2 or freq[s[n-1]-'a'] >= 2) {
        cout << 2 << endl;
        return;
    }
    for (int i=1; i<25; i++) {
        if (freq[i] >= 2) {
            cout << 3 << endl;
            return;
        }
    }
    cout << -1 << endl;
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