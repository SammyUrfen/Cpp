#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    int t; cin >> t;
    while(t--){
        string s; cin >> s;
        if(s.length() > 10) cout << s[0] << s.size() - 2 << s[s.size() - 1] << endl;
        else cout << s << endl;
    }
}