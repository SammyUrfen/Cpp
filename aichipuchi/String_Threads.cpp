#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;

struct poscost {
    int pos;
    int cost;
};

bool cmppos(poscost a, poscost b) {
    return a.pos < b.pos;
}

bool cmpcost(poscost a, poscost b) {
    return a.cost < b.cost;
}


void solve() {
    int n; cin >> n;
    vector<poscost> possort(n), costsort(n);
    for (int i = 0; i < n; i++)  {
        cin >> possort[i].pos;
        costsort[i].pos = i;
        }
    for (int i = 0; i < n; i++)  {
        cin >> possort[i].cost;
        costsort[i].cost = i;
    }
    sort(possort.begin(), possort.end(), cmppos);
    sort(costsort.begin(), costsort.end(), cmpcost);

    int ans = 0;
    for (int j = 0; j < i; j++) {
        
    }


    
    cout << ans << endl;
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