#include <iostream>
using namespace std;
#define int long long



int32_t main() {
    int n; cin>>n;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=i; j++){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (j<=n-i){
                cout<<" ";
            }
            else{
                cout<<"*";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n-i; j++){
            cout<<" ";
        }
        for (int j=1; j<=2*i-1; j++){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=i; j++){
            if (j==i or j==1 or i==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i=1; i<=n; i++){
        for (int j=0; j<n; j++){
            if (j==n-i or j==n-1 or i==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n+i-1; j++){
            if (j==n-i+1 or j==i+n-1 or i==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
}