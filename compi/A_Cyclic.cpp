#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    string s; cin >> s;
    string t = ""; t += s[1]; t += s[2]; t += s[0]; 
    string u = ""; u += s[2]; u += s[0]; u +=s[1];
    cout << t << " " << u << endl;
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