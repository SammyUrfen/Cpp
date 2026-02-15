#include <iostream>
using namespace std;
#define int long long



int32_t main() {
    int n; cin>>n;
    int five = 0;
    int zero = 0;
    for (int i=1; i<=n; i++){
        int a; cin>>a;
        if (a==0){
            zero++;
        }
        else{
            five++;
        }
    }
    if (zero>=1 and five>=9){
        n = 9*(five/9);
        for (int i=0; i<n; i++){
            cout<<5;
        }
        for (int i=0; i<zero; i++){
            cout<<0;
        }
    }
    else if (five<9 and zero>=1){
        cout<<0;
    }
    else{
        cout<<-1;
    }
}