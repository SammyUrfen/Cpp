#include <bits/stdc++.h>
#include <string>
#define int long long
using namespace std;

int32_t main() {
    string s; cin >> s;
    int n = s.size();
    if (s.substr(n-3, 3) == "san")
        cout<<"Yes";
    else
        cout<<"No";
}