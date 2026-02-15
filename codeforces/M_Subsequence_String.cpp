#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    string s;
    cin >> s;
    int n = s.size();
    string wod = "hello";
    int count = 0;
    for (int i=0; i<n; i++){
        if (s[i] == wod[count]){
            count++;
        }
        if (count == 5){
            break;
        }
    }
    if (count == 5)
        cout << "YES";
    else
        cout << "NO";
}