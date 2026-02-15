#include<iostream>
using namespace std;

int main(){
    long long n, i;
    cin>>n;
    i =2;
    if (n<i){
        cout<<-1;
    }
    while(i<n+1){
        cout<<i<<endl;
        i+=2;
    }
}