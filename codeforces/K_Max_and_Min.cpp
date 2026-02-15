#include<iostream>
using namespace std;

int main(void){
    long long a,b,c;
    cin>>a>>b>>c;
    int min = 0;
    int max = 0;
    if (a>=b and a>=c){
        max = a;
    }
    else if (b>=a and b>=c){
        max = b;
    }
    else{
        max = c;
    }
    if (a<=b and a<=c){
        min = a;
    }
    else if (b<=a and b<=c){
        min = b;
    }
    else{
        min = c;
    }
    cout<<min<<" "<<max;
}