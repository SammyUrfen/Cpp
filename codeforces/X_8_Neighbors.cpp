#include <bits/stdc++.h>
#define int long long
using namespace std;


int32_t main() {
    int n,m;cin >> n>>m;
    string arr[n];
    for (int i=0; i<n; i++)
        cin>>arr[i];
    
    int dx[8] = {-1,-1,-1,0,0,1,1,1};
    int dy[8] = {-1,0,1,-1,1,-1,0,1};
    int x,y;cin>>x>>y;
    x--; y--;
    for (int i=0; i<8; i++){
        int nb_x = x+dx[i];
        int nb_y = y+dy[i];
        if (nb_x >= 0 && nb_y >= 0 && nb_x < n && nb_y < m){
            if (arr[nb_x][nb_y]!='x'){
                cout<<"no";
                return 0;
            }
        }
    }
    cout<<"yes";
}