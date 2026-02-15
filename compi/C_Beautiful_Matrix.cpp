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
    vector<vector<int>> arr(5, vector<int>(5));
    pair<int, int> pos;
    for (int i=0; i<5; i++){
        for (int j=0; j<5; j++){
            cin >> arr[i][j];
            if (arr[i][j] == 1) pos = {i, j};
        }
    }
    cout << abs(pos.first - 2) + abs(pos.second - 2) << endl;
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