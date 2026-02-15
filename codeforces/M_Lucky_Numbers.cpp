#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    int a,b; cin >> a >> b;
    bool luck = false;
    for (int i =a; i<=b; i++){
        int n = i;
        bool lucky = true;
        while(n!=0){
            if (n%10!=4 and n%10!=7){
                lucky = false;
                break;
            }
            n/=10;
        }
        if (lucky){
            cout << i << " ";
            luck = true;
        }
    }
    
    
    if (!luck){
        cout<<-1;
    }

}