#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin>>n;
    int note[n];
    for (int i=0; i<n; i++){
        cin>>note[i];
    }
    for (int i=0; i<n-1; i++){
        if (abs(note[i] - note[i+1])!=5 and abs(note[i] - note[i+1])!=7) {
            cout <<"NO"<<endl;
            return;
        }
    }
    cout << "YES"<<endl;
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