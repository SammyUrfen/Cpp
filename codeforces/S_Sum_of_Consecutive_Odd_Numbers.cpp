#include <iostream>
using namespace std;
#define int long long

int sum(int a,int b){
    int sum = 0;
    for (int i=a; i<=b; i+=2){
        sum += i;
    }
    return sum;
    }

int32_t main() {
    int t; cin >> t;
    for (int i=0; i<t; i++){
        int a,b,c,d; cin >> c >> d;
        if (c<d){
            a=c+1;
            b=d-1;
        }
        else {
            a=d+1;
            b=c-1;
        }
        if (a%2==0){
            cout<<sum(a+1, b)<<endl;
        }
        else{
            cout<<sum(a, b)<<endl;
        }
    }
}