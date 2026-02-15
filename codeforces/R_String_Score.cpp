#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

int32_t main(){
    int n ; cin >> n;
    string s; cin >> s;
    int score = 0;
    for (int i=0; i<s.size(); i++){
        if (s[i]=='V')
            score += 5;
        else if (s[i]=='W')
            score += 2;
        else if (s[i]=='X')
            i++;
        else if (s[i]=='Y' and i+1<s.size()){
            s.push_back(s[i+1]);
            i++;
        }
        else if (s[i]=='Z'){
            if (s[i+1]=='V' and i+1<s.size()){
                score /= 5;
                i++;    
            }
            else if (s[i+1]=='W' and i+1<s.size()){
                score /= 2;
                i++;
            }
        }
    }
    cout<<score;
}