#include <bits/stdc++.h>
#include <math.h>
using namespace std;
#define int long long



int zero(int n){
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i==1 || i==n || j==1 || j==n)
                cout<<"*";
            else
                cout<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int one(int n){
    for (int i=0; i<n; i++){
        cout<<"*"<<endl;
    }
    cout<<endl;
    return 0;
}

int two(int n){
    int a = (n-1)/2;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i%a==1){
                cout<<"*";
            }
            else if ((j==n && i>1 && i<=a) || (j==1 && i>a && i<n)){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}


int three(int n){
    int a = (n-1)/2;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i%a==1){
                cout<<"*";
            }
            else if (j==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int four(int n){
    int a = (n+1)/2;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i==a || (j==1 && i<a) || j==n)
                cout<<"*";
            else
                cout<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int five(int n){
    int a = (n-1)/2;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i%a==1){
                cout<<"*";
            }
            else if ((j==1 && i>1 && i<=a) || (j==n && i>a && i<n)){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int six(int n){
    int a = (n-1)/2;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i%a==1){
                cout<<"*";
            }
            else if ((j==1 && i>1 && i<=a) || ((j==n||j==1) && i>a && i<n)){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int seven(int n){
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i==1 || j==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int eight(int n){
    int a = (n-1)/2;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i%a==1 || j==1 || j==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int nine(int n){
    int a = (n-1)/2;
    for (int i=1; i<=n; i++){
        for (int j=1; j<=n; j++){
            if (i%a==1 || (j==1 && i>1 && i<=a) || j==n){
                cout<<"*";
            }
            else{
                cout<<" ";
            }
        }
        cout<<endl;
    }
    cout<<endl;
    return 0;
}

int caller(int a, int r){
    if (a==0)
        zero(r);
    else if (a==1)
        one(r);
    else if (a==2)
        two(r);
    else if (a==3)
        three(r);
    else if (a==4)
        four(r);
    else if (a==5)
        five(r);
    else if (a==6)
        six(r);
    else if (a==7)
        seven(r);
    else if (a==8)
        eight(r);
    else if (a==9)
        nine(r);
    return 0;
}

int looper(int n, int num, int r){
    int x = pow(10, n-1);
    int a = 0;
    for (int i=0; i<n; i++){
        a = num/x;
        a %= 10;
        caller(a,r);
        x /= 10;
    }
    return 0;
}

int32_t main() {
    int n, r; cin>>n>>r;
    
    if (n/100!=0){
        looper(3,n,r);
    }
    else if (n/10!=0){
        looper(2,n,r);
    }
    else{
        looper(1,n,r);
    }
}