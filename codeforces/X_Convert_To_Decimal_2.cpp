#include <iostream>
#include <math.h>
using namespace std;
#define int long long


int32_t main() {
    int t; cin>>t;
    for (int i=0; i<t; i++){
        int n,ones=0; cin>>n;
        while(n!=0){
            if (n%2==1){
                ones+=1;
            }
            n /= 2;
        }
        int num = 0;
        for (int j=0; j<ones; j++){
            num += pow(2,j);
        }
        cout<<num<<endl;
    }    
}