#include <iostream>
using namespace std;

string check(bool a);

int main(){

    double a,b,d;
    char c,e;
    cin>>a>>c>>b>>e>>d;
    if (c=='+'){
        if (a+b==d){
            cout<<"Yes";
        }
        else{
            cout<<a+b;
        }
    }
    else if (c=='-'){
        if (a-b==d){
            cout<<"Yes";
        }
        else{
            cout<<a-b;
        }
    }
    else if (c=='*'){
        if (a*b==d){
            cout<<"Yes";
        }
        else{
            cout<<a*b;
        }
    }
    else if (c=='/'){
        if (a/b==d){
            cout<<"Yes";
        }
        else{
            cout<<a/b;
        }
    }
} 

