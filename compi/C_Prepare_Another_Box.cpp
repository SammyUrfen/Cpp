#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;

bool cmp(int a, int b) {
    return a>b;
}

void solve() {
    int n; cin>>n;
    vector<int> toys(n);
    vector<int> box(n-1);
    for (int i=0; i<n; i++) cin >> toys[i];
    for (int i=0; i<n-1; i++) cin >> box[i];

    sort(all(toys), cmp);
    sort(all(box), cmp);

    int i=0;
    int j=0;
    int id=0; 
    bool switched = false;
    while (i<n and j<n-1) {
        if (toys[i]>box[j]) {
            if (switched) {
                cout << -1;
                return;
            }
            switched = true;
            id = i;
            j--;
        }
        i++;
        j++;
    }
    if (!switched) id=n-1;
    cout << toys[id] << endl;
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