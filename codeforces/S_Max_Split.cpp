#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    string s; cin >> s;
    int count = 0;
    int l = 0, r = 0;
    int id[s.size()];
    for (int i=0; i<s.size(); i++){
        if (s[i] == 'L')
            l++;
        else
            r++;
        if (l == r){
            count++;
            l = 0;
            r = 0;
            id[count-1] = i+1;
        }
    }
    cout<<count<<endl;
    int j = 0;
    for (int i=0; i<count; i++){
        cout<<s.substr(j, id[i]-j)<<endl;
        j = id[i];
    }
}