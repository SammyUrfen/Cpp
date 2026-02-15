#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int k; cin >> k;
    vector<int> arr(k);
    map<int, int> mp;
    pair<int, int> ans;
    for (int i=0; i<k; i++) {
        cin >> arr[i];
        if ((k-2)%arr[i]==0) {
            int temp = (k-2)/arr[i];
            if (mp[temp]) ans = {arr[i], temp};
        }
        mp[arr[i]]++;
    }
    cout << ans.first << " " << ans.second << endl;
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