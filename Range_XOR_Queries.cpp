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
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int q;
    cin>>q;
    vector<pair<int, int>>queries(q);
    for(int i=0;i<q;i++){
        cin>>queries[i].first>>queries[i].second;
    }
    sort(all(queries), cmp1);
    vector<int>prefix(n+1, 0);
    for(int i=0;i<n;i++){
        prefix[i+1] = prefix[i] ^ arr[i];
    }
    for(int i=0;i<q;i++){
        int l = queries[i].first;
        int r = queries[i].second;
        cout<<(prefix[r+1]^prefix[l])<<endl;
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