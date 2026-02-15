#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin >> n;
    map<int, int> mp;
    while (n--) {
        int x; cin >> x;
        mp[x]++;
    }
    int score = 0; 
    for (auto key : mp) score += key.second / 2;
    cout << score << endl;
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