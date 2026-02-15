#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    string s1; cin >> s1;
    string s = "";
    for (char ch : s1)
        s += tolower(ch);
    int word[5]={};
    for (int i=0; i<s.size(); i++){
        if (s[i]=='e')
            word[0]++;
        else if (s[i]=='g')
            word[1]++;
        else if (s[i]=='y')
            word[2]++;
        else if (s[i]=='p')
            word[3]++;
        else if (s[i]=='t')
            word[4]++;
    }
    cout << min(word[0], min(word[1], min(word[2], min(word[3], word[4]))));
}