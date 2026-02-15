#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;


int32_t main(){
    int n; cin >> n;
    char ch;
    int freq[26] = {0};
    for (int i = 0; i < n; i++){
        cin >> ch;
        freq[ch - 'a']++;
    }
    for (int i = 0; i < 26; i++){
        for (int j = 0; j < freq[i]; j++)
            cout << (char)(i + 'a');
    }
}