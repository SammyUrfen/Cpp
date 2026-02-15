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
    map<int, int> mp;
    for (int i=0; i<n; i++) {
        int x; cin >> x;
        mp[x]++;
    }
    if (mp.size() > 2) cout << "No" << endl;
    else if (mp.size() == 1) cout << "Yes" << endl;
    else {
        auto it = mp.begin();
        int a = it->second;
        it++;
        int b = it->second;
        // cout << a << " " << b << " ";
        if ((a==n/2 and b==n/2) or (a==n/2 and b==n/2+1) or (a==n/2+1 and b==n/2)) cout << "Yes" << endl;
        else cout << "No" << endl;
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