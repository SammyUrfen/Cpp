#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    string s; cin >> s;
    for (int i=0; i<s.size(); i++){
        if (s.substr(i, 5) == "EGYPT"){
            s[i] = ' ';
            s.erase(i+1, 4);
        }
    }
    cout << s;
}