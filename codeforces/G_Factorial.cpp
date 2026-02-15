#include<iostream>
using namespace std;

int main(){
    long long n, fact, num;
    cin>>n;
    for (int i=0; i<n; i++){
        fact=1;
        cin>>num;
        for (int j=1; j<=num; j++){
            fact = fact*j;
        }
        cout<<fact<<endl;
    }
}