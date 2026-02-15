#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    string s;
    getline(cin, s);
    int count = 0;
    for (int i=0; i<s.size(); i++){
        if (isalpha(s[i])){
            count++;
            while (i<s.size() and isalpha(s[i]))
            {
                i++;
            }
            
        }
    }
    cout<<count;
}