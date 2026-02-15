#include <iostream>
using namespace std;

int main(){

    double a,b,c;
    cin>>a>>b>>c;
    if (a<=b and a<=c){
        if (b<=c){
            cout<<a<<"\n"<<b<<"\n"<<c;
        }
        else{
            cout<<a<<"\n"<<c<<"\n"<<b;
        }
    }
    else if (b<=a and b<=c){
        if (a<=c){
            cout<<b<<"\n"<<a<<"\n"<<c;
        }
        else{
            cout<<b<<"\n"<<c<<"\n"<<a;
        }
    }
    else {
        if (a<=b){
            cout<<c<<"\n"<<a<<"\n"<<b;
        }
        else{
            cout<<c<<"\n"<<b<<"\n"<<a;
        }
    }
    cout<<endl<<endl;
    cout<<a<<"\n"<<b<<"\n"<<c;

} 
