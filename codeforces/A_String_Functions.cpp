#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {
    int N, Q;
    string S;
    cin >> N >> Q;
    cin >> S;

    for (int i = 0; i < Q; i++) {
        string query;
        cin >> query;

        if (query == "pop_back") {
            S.pop_back();
        } else if (query == "front") {
            cout << S.front() << endl;
        } else if (query == "back") {
            cout << S.back() << endl;
        } else if (query == "sort") {
            int l, r;
            cin >> l >> r;
            sort(S.begin() + l - 1, S.begin() + r);
        } else if (query == "reverse") {
            int l, r;
            cin >> l >> r;
            reverse(S.begin() + l - 1, S.begin() + r);
        } else if (query == "print") {
            int pos;
            cin >> pos;
            cout << S[pos - 1] << endl;
        } else if (query == "substr") {
            int l, r;
            cin >> l >> r;
            cout << S.substr(l - 1, r - l + 1) << endl;
        } else if (query == "push_back") {
            char x;
            cin >> x;
            S.push_back(x);
        }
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