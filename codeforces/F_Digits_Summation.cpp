#include<iostream>
#include<iomanip>
using namespace std;

int main(void){
    long long a,b;
    cin>>a>>b;
    a = a%10;
    b = b%10;
    cout<<a+b;
}