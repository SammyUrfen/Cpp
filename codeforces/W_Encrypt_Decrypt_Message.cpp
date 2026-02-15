#include <bits/stdc++.h>
#define long long int
#define endl "\n"
#define all(x) x.begin(), x.end()
using namespace std;

string key = "PgEfTYaWGHjDAmxQqFLRpCJBownyUKZXkbvzIdshurMilNSVOtec#@_!=.+-*/";
string original = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";

string encrypt(string s){
    string ans = "";
    for (char ch : s){
        int pos = original.find(ch);
        ans += key[pos];
    }
    return ans;
}

string decrypt(string s){
    string ans = "";
    for (char ch : s){
        int pos = key.find(ch);
        ans += original[pos];
    }
    return ans;
}

int32_t main(){
    int n; cin >> n;
    string s; cin >> s;
    if (n==1)
        cout << encrypt(s);
    else
        cout << decrypt(s);
}