#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main() {
    int count = 0;
    for (int i=1; i<=12; i++){
        string s; cin >> s;
        if (i == s.length())
            count++;
    }
    cout<<count;
}