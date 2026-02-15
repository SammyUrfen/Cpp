#include<iostream>
using namespace std;

int main(void){
    long long a,b;
    cin>>a>>b;
    if (a%b==0 or b%a==0){
        cout<<"Multiples";
    }
    else{
        cout<<"No Multiples";
    }
}