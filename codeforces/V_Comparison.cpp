#include <iostream>
using namespace std;

string check(bool a);

int main(){

    double a,b;
    char c;
    cin>>a>>c>>b;
    if (c=='<'){;
        cout<<check(a<b);
    }
    else if (c=='>'){
        cout<<check(a>b);
    }
    else {
        cout<<check(a==b);
    }
} 

string check(bool a){
    if (a){
        return "Right";
    }
    else{
        return "Wrong";
    }
}
