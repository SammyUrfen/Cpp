#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n ; cin >> n;
    string s; cin >> s;
    
    int i=n-1;
    bool exists = false;
    
    while (i>0) {
        if(s[i-1] > s[i]){
            exists = true;
            break;
        }
        i--;
    }
    if (!exists) {
        cout <<"ERROR"<<endl;
        return;
    }
    int j = n-1;
    while (s[j] >= s[i-1]) {
        j--;
    }
    swap(s[j], s[i-1]);
    reverse(s.begin()+i, s.end());
    cout << s << endl;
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