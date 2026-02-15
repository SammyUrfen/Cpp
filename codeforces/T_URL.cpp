#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    string s; cin >> s;
    string words[5] = {"username: ", "pwd: ", "profile: ", "role: ", "key: "};
    int j = 0;
    for (int i=17; i<s.size(); i++){
        if (s[i]=='='){
            string word = "";
            i++;
            while (i<s.size() and s[i]!='&'){
                word += s[i];
                i++;
            }
            words[j] += word;
            j++;
            i--;
        }
    }
    for (int i=0; i<5; i++){
        cout<<words[i]<<endl;
    }
}