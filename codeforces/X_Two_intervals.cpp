#include <iostream>
using namespace std;

string check(bool a);

int main(){

    long long a,b,c,d;
    cin>>a>>b>>c>>d;
    if (b-c>=0 and d-a>=0){
        if (b>d and c>=a){
            cout<<c<<" "<<d;
        }
        else if (d>=b and a>=c){
            cout<<a<<" "<<b;
        }
        else if (d<=b and c<=a){
            cout<<a<<" "<<d;
        }
        else{
            cout<<c<<" "<<b;
        }
    }
    else{
        cout<<-1;
    }
}
