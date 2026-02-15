#include <bits/stdc++.h>
#define long long int
using namespace std;

int32_t main(){
    string x;
    cin >> x;
    int ans = 0;
    for (char ch : x){
    ans += ch - '0';
    }    
    cout << ans;
}