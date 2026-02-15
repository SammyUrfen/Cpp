#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;

bool cmp(pair<int,int> a, pair<int,int> b) {
    return a.first < b.first;
}

void solve() {
    int n, m; cin >> n >> m;
    vector<int> start(m);
    vector<pair<int,int>> edge(m);
    vector<bool> vis(m, false);
    int ones = 0;
    for (int i=0; i<m; i++) {
        cin >> edge[i].first >> edge[i].second;
        start[i] = edge[i].first;
        if (start[i] == 1) ones++;
    }
    sort(all(start));
    sort(all(edge), cmp);
    if (ones == 0) {
        cout << 0 << endl;
        return;
    }
    int min = INT32_MAX;
    for (int i=0; i<ones; i++) {
        int cnt = 0;
        int j = i;
        while (edge[j].second!=1) {
            if (cnt >= min) break;
            int pointed = edge[j].second;
            vis[j] = true;
            j = lower_bound(start.begin(), start.end(), pointed) - start.begin(); 
            if (j==m) break;
            while (!vis[j] && j+1<m && start[j+1]==pointed) {
                j++;
            }
            if (j==m) break;
            cnt++;
        }
        if (edge[j].second==1) {
            cnt++;
            if (cnt<min) min = cnt;
        }
    }
    if (min == INT32_MAX) cout << -1 << endl;
    else cout << min << endl;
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