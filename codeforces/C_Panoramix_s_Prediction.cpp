#include <iostream>
using namespace std;
#include <math.h>
#define int long long

int prime(int a){
    int x = sqrt(a);
    for(int i=3; i<=x+1; i+=2){
        if (a%i == 0){
            return 0;
        }
    }
    return 1;
}

int32_t main() {
    int a,b; cin>>a>>b;
    if (a==2){
        if (b==3)
            cout<<"YES";
        else
            cout<<"NO";
        return 0;
    }
    for (int i=a+2; i<=47; i+=2){
        int x = prime(i);
        if (x==1){
            a = i;
            break;
        }
    }
    if (b==a){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
}