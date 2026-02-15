#include<iostream>
using namespace std;
#define int long long


void ans(){
    int d,x,y,p;
        cin >> d >> x >> y;
        p=d;
        int ses = 0;
        float a = x;
        
        while (y<a && y > 0) {
            y--;
            a = x*(100.0-p)/100.0;
            p+=d;
            ses++;
        }
        if(y >= a) 
            cout << ses << endl;
        else 
            cout << -1 << endl;
}

int32_t main()
{
    int t; cin>>t;
    for(int i=0; i<t; i++) {
        ans();
    }
}