#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n, m; cin>>n>>m;
    vector<int> freq(26);
    string s; cin>>s;
    string t; cin>>t;
    for(int i=0; i<n; i++){
        freq[s[i]-'a']++;
        freq[t[i]-'a']++;
    }

    for(int i=0; i<26; i++){
        if(freq[i]==0){
            cout<<"Yes"<<endl;
            return;
        }
    }
    cout<<"No"<<endl;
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