#include<iostream>
#include<vector>
#include<string>
#include<algorithm>
#include<numeric>
#include<cmath>
#include<climits>
#define int long long
#define float double
using namespace std;
string ToBinary(int num) {
    string binary = "";
    while (num > 0) {
        binary = (num % 2 == 0 ? "0" : "1") + binary;
        num /= 2;
    }
    return binary;
    }
int32_t main(){
        int t;
        cin>>t;
        while(t--){
            int n;
            cin>>n;
            vector<int> v;
            string bin="";
            for(int i=1;i<=n;i++){
                bin += ToBinary(i);
                
            }
            int res=0;
            for(int i=0;i<bin.size();i++){
                res *= 10;
                res += bin[i]-'0';
                
            }
            int ans=res%998244353;
            
            cout<<ans<<endl;
            

        }
        return 0;

    }