#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    int t; cin >> t;
    while(t--){
        string s; cin >> s;
        bool ans = false;
        for (int i=0; i+2<s.size(); i++){
            if (s.substr(i, 3)=="010" or s.substr(i, 3)=="101")
            {
                ans = true;
                break;   
            }
        }
        cout << (ans ? "Good" : "Bad") << endl;
    }
}