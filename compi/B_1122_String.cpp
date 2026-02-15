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
    string s; cin >> s;
    int n = s.size();
    if (n%2==1) {
        cout << "No" << endl;
        return;
    }
    map<char, int> mp;
    for (int i=0; i<n; i++) {
        mp[s[i]]++;
        if (i%2==0) continue;
        else {
            if (s[i] != s[i-1] or mp[s[i]] > 2) {
                cout << "No" << endl;
                return;
            }
        }
    }
    cout << "Yes" << endl;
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