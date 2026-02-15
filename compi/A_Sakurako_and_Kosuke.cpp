#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    int i = -1;
    bool turn = true;
    while (abs(i)<=n) {
        if (turn){
            turn = false;
        }
        else {
            turn = true;
        }
        i += 2*(i-1);
    }
    if (turn) cout<<"Sakurako"<<endl;
    else cout<<"Kosuke"<<endl;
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