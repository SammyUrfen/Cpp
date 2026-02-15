#include <iostream>
using namespace std;
#define int long long



int32_t main() {
    int a,b; cin>>a>>b;
    for (int i=1; i<=a; i++){
        for (int j=1; j<=b; j++){
            cout<<"*";
        }
        cout<<endl;
    }
    cout<<endl;
    char ch = 'A';
    for (int i=1; i<=a; i++){
        for (int j=1; j<=b; j++){
            cout<<ch;
        }
        ch++;
        cout<<endl;
    }
    cout<<endl;
    for (int i=1; i<=a; i++){
        ch ='A';
        for (int j=1; j<=b; j++){
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }
    cout<<endl;
    ch = '1';
    for (int i=1; i<=a; i++){
        for (int j=1; j<=b; j++){
            cout<<ch;
        }
        ch++;
        cout<<endl;
    }
    cout<<endl;
    for (int i=1; i<=a; i++){
        ch ='1';
        for (int j=1; j<=b; j++){
            cout<<ch;
            ch++;
        }
        cout<<endl;
    }

}