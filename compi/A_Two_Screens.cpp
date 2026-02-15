#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;

void solve(){
    string s; cin >> s;
    string t; cin >> t;
    if (s == t) {
        cout << s.size()+1 << endl;
        return;
    }
    else {
        if (s.size() < t.size()) {
            swap(s, t);
        }
        int seconds = 0;
        int i = 0;
        while (s[i] == t[i] and i < s.size()){
            seconds++;
            i++;
        }
        if (s[0] == t[0])
            cout << s.size()+t.size()-seconds+1 << endl;
        else
            cout << s.size()+t.size()-seconds << endl;
    }
}

int32_t main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}