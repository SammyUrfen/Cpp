#include <iostream>
#include <string>
using namespace std;

#define int long long

int32_t main() {
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        int l, c, h;
        cin >> l >> c >> h;
        int mod = 2*h;
        int bs,sl, length=l*2*h,width=c*2*h;
        bool first = true;
        for (int j = 1; j <=length; j++) {
            if (j % mod == 1) {
                bs = h+1;
                sl = h;
                first = true;
            } else if ((j % mod == h+1) || (j % mod == 0 && h + 1 == mod)) {
                bs = 1;
                sl = 0;
                first = false;
            }
            if (bs == mod)
                bs = 0;
            if (sl==mod)
                sl = 0;
            
            for(int k = 1; k <=width; k++) {
                if (k%mod==bs){
                    cout<<"\\";
                }
                else if (k%mod==sl){
                    cout<<"/";
                }
                else if ((k%mod>sl and k%mod<bs and first==true)||(k%mod>bs and k%mod<sl and first==false) || (j%mod==h or j%mod==h+1)){
                    cout<<"*";
                }
                else{
                    cout<<".";
                }
            }
            cout << endl;
            if (sl == 0)
                sl = mod;
            sl--;
            bs++;
        }
        cout << endl;
    }
    
    return 0;
}