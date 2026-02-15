#include <iostream>
using namespace std;

string check(bool a);

int main(){

    long long a,b,c,d;
    cin>>a>>b>>c>>d;
    a = a%100;
    b = b%100;
    c = c%100;
    d = d%100;
    a = (a*b)%100;
    c = (c*d)%100;
    if ((a*c)%100 == 0){
        cout<<"00";
    }
    else if ((a*c)%100 < 10){
        cout<<"0"<<((a*c)%100);
    }
    else{
        cout<<((a*c)%100);
    }
}
