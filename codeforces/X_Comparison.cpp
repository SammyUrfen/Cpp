#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    string s; cin >> s;
    string org = s;
    string ans = s;
    for (int i=0; i<s.size()-1; i++){
        s = org;
        string left = s.substr(0, i+1);
        string right = s.substr(i+1);
        sort(left.begin(), left.end());
        sort(right.begin(), right.end());
        s = left + right;
        if (s < ans)
            ans = s;
    }
    cout<<ans;
}