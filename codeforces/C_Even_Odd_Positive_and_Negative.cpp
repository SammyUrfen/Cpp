#include<iostream>
using namespace std;

int main(){
    int n, a,b,c,d,x;
    cin>>n;
    a=0,b=0,c=0,d=0;
    for(int i=0; i<n; i++){
        cin>>x;
        if (x%2==0){
            a++;
        }
        else{
            b++;
        }
        if (x>0){
            c++;
        }
        else if(x<0){
            d++;
        }
    }
    cout<<"Even: "<<a<<endl<<"Odd: "<<b<<endl<<"Positive: "<<c<<endl<<"Negative: "<<d;
}