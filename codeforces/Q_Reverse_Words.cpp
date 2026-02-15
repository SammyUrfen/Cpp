#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    string s;
    getline(cin, s);
    for (int i=0; i<s.size(); i++){
        if (isalpha(s[i])){
            int start = i;
            while (i<s.size() and isalpha(s[i]))
            {
                i++;
            }
            reverse(s.begin()+start, s.begin()+i);
        }
    }
    cout<<s;
}