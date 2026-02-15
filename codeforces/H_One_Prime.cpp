#include<iostream>
#include<math.h>

using namespace std;

int main(){
    long long n;
    cin>>n;
    int a = pow(n, 0.5);
    int i = 3;

    if (n%2 == 1 and a%10!=5){
        while(i<=a){
            if(n%i==0){
                cout<<"NO"<<endl;
                break;
            }
            i+=2;

        }
        if (n%i!=0){
            cout<<"YES"<<endl;
        }
    }
    else{
        cout<<"NO"<<endl;
    }

}