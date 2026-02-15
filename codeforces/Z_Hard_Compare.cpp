#include <bits/stdc++.h>
using namespace std;

int main(){
    double a,b,c,d;
    cin>>a>>b>>c>>d;
    a = log10(a);
    c = log10(c);
    a = a*b;
    c = c*d;
    if (a>c){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    } 
}