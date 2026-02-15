#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


bool cmp(pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

void solve() {
    int n, ita; cin >> n >> ita;
    vector<pair<int, int>> arr(n);

    for (int i=0; i<n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    sort(all(arr));

    int mx = 0;
    for (int i=0; i<n-1; i++) {
        for (int j=i+1; j<n; j++) {
            int diff = abs(arr[i].first - arr[j].first);
            if (diff > ita) break;

            mx = max(mx, diff + arr[i].second + arr[j].second);
        }   
    }

    cout << mx << endl;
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