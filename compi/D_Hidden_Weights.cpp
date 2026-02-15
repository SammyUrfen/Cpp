#include <bits/stdc++.h>
#define int long long
using namespace std;

int32_t main() {
    int n, m; cin>>n>>m;
    int vertex[n+1]={0}, edge[m][3];
    int u,v,w,swap=0;
    for (int i=0; i<m; i++){
        cin>>u>>v>>w;
        vertex[v] = w + vertex[u];
        edge[i][0] = u;
        edge[i][1] = v;
        edge[i][2] = w;
        swap++;
    }

    for (int i=1; i<n+1; i++)
        cout<<vertex[i]<<" ";
}