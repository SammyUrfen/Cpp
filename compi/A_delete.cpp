#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main(){
    char ch;
    string in; cin >> in;
    string out = "";
    for (int i=0; i<in.size(); i++){
        ch = in[i];
        if (ch != '.'){
            out += ch;
        }
    }
    cout << out;
}