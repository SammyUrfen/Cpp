#include <bits/stdc++.h>
#include <string>
#define int long long
using namespace std;

int32_t main() {
    string s; cin >> s;
    string t; cin >> t;
    int i = 0;
    int n = s.size();
    int m = t.size();
    while (s[i] == t[i] and i < n and i < m){
        i++;
    }
    if (i == n and i == m){
        cout<<0;
    }
    else{
        cout<<i+1;
    }
}