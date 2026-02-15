#include <bits/stdc++.h>
#define int long long
using namespace std;
    

int solve(int num[], int n, int count){
    for (int i=0; i<n; i++){
        if (num[i]%2!=0){
            return count;
        }
        else{
            num[i]/=2;
        }
    }
    return solve(num, n, count+1);
}

int32_t main() {
    int n;cin >> n;
    int num[n];
    for (int i=0; i<n; i++)
        cin >> num[i];
    cout << solve(num,n, 0);
}