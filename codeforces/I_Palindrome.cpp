#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    string s;
    cin >> s;
    int start = 0, end = s.size()-1;
    bool ans = true;
    while (start < end){
        if (s[start] != s[end]){
            ans = false;
            break;
        }
        start++;
        end--;
    }
    cout << (ans ? "YES" : "NO");
}