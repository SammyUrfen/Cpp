#include <bits/stdc++.h>
#define long long int
#define endl "\n"
using namespace std;

int32_t main(){
    string s;
    getline(cin, s);
    for (char ch : s){
        if (ch>='a' && ch<='z'){
            ch -= 32;
            cout<<ch;
        }
        else if (ch>='A' && ch<='Z'){
            ch += 32;
            cout<<ch;
        }
        else{
            cout<<" ";
        }
    }
}