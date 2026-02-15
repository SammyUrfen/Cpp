#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;

string tobin(int n) {
    string s = "";
    while (n > 0) {
        s = to_string(n%2) + s;
        n /= 2;
    }
    return s;
}

int stringtoint(string s) {
    int ans = 0;
    for (int i = 0; i < s.size(); i++) {
        ans *= 10;
        ans += s[i] - '0';
    }
    return ans;
}

void solve() {
    int n; cin >> n;
    string s = "";
    for (int i = n; i > 0; i--) {
        s = tobin(i) + s; 
        if (s.size() > 17) {
            break;
        }
    }
    int stoint =  stringtoint(s);
    if (s.size() > 17) stoint = stringtoint('1' + s.substr(s.size() - 17, 17));
    // cout << stoint << endl;
    cout << stoint % 998244353 << endl;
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