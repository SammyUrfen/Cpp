#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;

int sumission(int x){
    return x*(x+1)/2;
}

struct Cells{
    int stoneid;
    int stones;
    int gaps;
};

bool comp(Cells &a, Cells &b){
    return a.stoneid < b.stoneid;
}

void solve() {
    int n, m; cin>>n>>m;
    int total = 0, steps = 0;
    vector<Cells> cells(m);
    bool enough = true;
    for (int i=0; i<m; i++) cin >> cells[i].stoneid;
    for (int i=0; i<m; i++) {
        cin >> cells[i].stones;
        total += cells[i].stones;
    }
    sort(all(cells), comp);

    for (int i=1; i<m; i++) cells[i-1].gaps = cells[i].stoneid - cells[i-1].stoneid - 1;
    cells[m-1].gaps = n - cells[m-1].stoneid;
    if (cells[0].stoneid != 1) enough = false;

    for (int i=0; i<m; i++){
        steps += sumission(cells[i].stones-1) - sumission(cells[i].stones-cells[i].gaps-2);
        if (cells[i].gaps >= cells[i].stones) enough = false;
        if (i<m-1) cells[i+1].stones += cells[i].stones - cells[i].gaps - 1;
    }
    
    if (!enough or total>n) cout << -1 << endl;
    else cout << steps << endl;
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

