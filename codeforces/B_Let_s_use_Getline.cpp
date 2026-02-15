#include <bits/stdc++.h>
#define long long int
using namespace std;

int32_t main(){
    string s;
    getline(cin, s);
    for (int i=0; i<s.size(); i++){
        if (s[i]=='\\')
            break;
        cout<<s[i];
    }
}