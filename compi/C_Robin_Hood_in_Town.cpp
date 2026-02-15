#include <bits/stdc++.h>
#include <algorithm>
#include <vector>
#define int long long
using namespace std;

int32_t main() {
    int t; cin>>t;
    while(t--){
        int n; cin>>n;
        vector<int> mon(n);
        double avg=0;
        for(int i=0; i<n; i++){
            cin>>mon[i];
            avg += mon[i];
        }
        avg = avg/n;
        if(n<3)
            cout<<-1<<endl;
        else{
            sort(mon.begin(), mon.end());
            int low = mon[n/2];
            if (low<avg/2)
                cout<<0<<endl;
            else
                cout<<(int)((low - avg/2)*2*n +1)<<endl;
        }
    }
}