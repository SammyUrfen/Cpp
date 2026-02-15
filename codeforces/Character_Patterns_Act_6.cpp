#include <iostream>
using namespace std;
#define int long long


int32_t main() {
    int t; cin>>t;
    for (int i=1; i<=t; i++){
        int l,c,h,w; cin>>l>>c>>h>>w;
        int row = w+1, col = h+1;
        for (int j=1; j<=l+(l+1)*h; j++){
            for (int k=1; k<=c+(c+1)*w; k++){
                if (k%row==0){
                    if (j%col==0)
                        cout<<"+";
                    else
                        cout<<"|";
                }
                else{
                    if (j%col==0)
                        cout<<"-";
                    else
                        cout<<".";
                }
            }
            cout<<endl;
        }
        cout<<endl;
    }
}