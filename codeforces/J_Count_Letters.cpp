#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    string s;
    cin >> s;
    int freq[26] = {0};
    for (char ch : s)
        freq[ch - 'a']++;

    for (int i = 0; i < 26; i++){
        if (freq[i])
            cout << char(i + 'a') << " : " << freq[i] << endl;
    }
}