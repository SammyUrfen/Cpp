#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main(){
    int n,t; cin >> n >> t;
    string s; cin >> s;
    while (t--){
        int a; cin >> a;
        char ch; cin >> ch;
        s[a-1] = ch;
        int count = 0;
        int i=0;
        while (i<n-2){
            if (s[i] == 'A'){
                if (s[i+1] == 'B'){
                    if (s[i+2] == 'C'){
                        count++;
                        i+=3;
                    }
                    else i+=2;
                }
                else i+=1;
            }
            else i++;
        }
        cout << count << endl;
    }
}