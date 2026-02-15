#include <bits/stdc++.h>
using namespace std;
    

int main() {
    int a,b;cin >>a>>b;
    string s; cin >> s;
    for (int i=0; i<a+b+1; i++){
        if (i==a){
            if (s[i]!='-'){
                cout << "No";
                return 0;
            }
        }else{
            if (s[i]=='-'){
                cout << "No";
                return 0;
            }
        }
    }
    cout << "Yes";
}