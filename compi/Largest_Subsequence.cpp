#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


void solve() {
    int n; cin >> n;
    string s; cin >> s;
    int l = 0, r = 0;
    int ab = 0, ba = 0;
    for (int i = 0; i < n-1; i++) {
        if (s.substr(i, 2) == "ab") {
            ab++;
        }
        if (s.substr(i, 2) == "ba") {
            ba++;
        }
    }
    if (ba == ab) cout << s.size() << endl;
    else if (ba > ab) {
        int i = 0;
        int back, front;
        while (i < n-1) {
            if (s.substr(i, 2) == "ba") {
                back = i;
                break;
            }
            i++;
        }
        i = n-1;
        while (i > 0) {
            if (s.substr(i, 2) == "ba") {
                front = i;
                break;
            }
            i--;
        }
        cout << max((back+1), (n-front)) << endl;
    }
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