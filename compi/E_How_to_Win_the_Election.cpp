#include <bits/stdc++.h>
#include <vector>
#include <algorithm>
#define int long long
using namespace std;

int32_t main() {
    int n, m, k; cin>>n>>m>>k;
    int cand[n], org[n];
    int ballots = 0;
    int max;
    for (int i=0; i<n; i++)
    {
        cin>>cand[i];
        org[i] = cand[i];
        ballots += cand[i];
    }
    sort(cand, cand+n);
    max = cand[n-m];
    ballots = k-ballots;
    for (int i=0; i<n; i++){
        if (org[i]>max)
            cout<<0<<" ";
        else{
            if (max-org[i]+1>ballots)
                cout<<-1<<" ";
            else
                cout<<max-org[i]+1<<" ";
        }
    }
}