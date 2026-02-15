#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;

bool cmp(pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

void solve() {
    int n, k; cin>>n>>k;
    vector<pair<int, int>> arr(k);
    for (int i=0; i<k; i++){
        cin>>arr[i].first>>arr[i].second;
    }
    sort(all(arr), cmp);
    vector<bool> visited(k);
    vector<bool> visited(n);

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