#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = true;


bool cmp1 (pair<int, int> a, pair<int, int> b) {
    return a.first < b.first;
}

bool cmp2 (pair<int, int> a, pair<int, int> b) {
    return a.second < b.second;
}

int baseConverter(string n, int b){
    int ans = 0;
    int base = 1;
    for (int i=n.size()-1; i>=0; i--) {
        ans += base*(n[i]-'0');
        base *= b;
    }
    return ans;
}

string Converterbase(int n, int b) {
    string ans = "";
    while (n>0) {
        int r = n%b;
        if (r>=10) ans += (r-10) + 'A';
        else ans += r + '0';
        n /= b;
    }
    if (ans.empty() == true) return "0";
    reverse(all(ans));
    return ans;
}


void solve() {
    string n1; int b1; cin >> n1 >> b1;
    string n2; int b2; cin >> n2 >> b2;
    int b3; cin >> b3;
    char op; cin >> op;
    int a = baseConverter(n1, b1);
    int b = baseConverter(n2, b2);
    int ans;
    if (op=='+') ans = a+b;
    else if (op=='-') ans = a-b;
    else if (op=='*') ans = a*b;
    else if (op=='/') ans = a/b;

    cout << Converterbase(ans, b3) << endl;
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