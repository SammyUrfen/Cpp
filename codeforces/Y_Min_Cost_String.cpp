#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

char getBestChar(string s, int prev, int next, int cost[26]){
    int n = s.size();
    if (prev == -1) {
        prev = next;
    }
    if (next == n) {
        next = prev;
    }
    int minCost = min(cost[s[prev] - 'a'], cost[s[next] - 'a']);
    int maxCost = max(cost[s[prev] - 'a'], cost[s[next] - 'a']);
    for(int i=0; i<26; i++){
        if (minCost<=cost[i] and maxCost>=cost[i])
            return (i+'a');
    }
}

int32_t main(){
    string s; cin >> s;
    int n = s.size();
    int ans = 0;
    int cost[26];
    for (int i=0; i<26; i++)
        cin >> cost[i];
    for (int i=0; i<s.size(); i++){
        if (s[i]!='?'){
            i++;
            continue;
        }
        
        int j=i;
        while(j<n and s[j]=='?')
            j++;
        int prew = i-1;
        int nect = j;
        char ch = getBestChar(s, prew, nect, cost);
        for (int k=i; k<j; k++){
            s[k] = ch;
            ans += cost[ch - 'a'];
        }
        i = j;
    }   
    cout << s << endl;
    // for (int i=0; i<s.size(); i++){
    // }
}