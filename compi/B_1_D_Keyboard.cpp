#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main() {
    string s; cin >> s;
    int dist = 0;
    int shift = 0;
    for (int i=0; i<26; i++){
        if (s[i]=='A')
            shift = i;
    }
    char ch = 'B';
    while (s[shift]!='Z'){
        for (int i=0; i<26; i++){
            if (s[i]==ch){
                dist += abs(i-shift);
                shift = i;
                ch++;
            }
        }
    }
    cout<<dist;
}