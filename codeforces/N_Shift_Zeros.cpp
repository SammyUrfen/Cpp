#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;


void solve(){
    int n; cin >> n;
    int arr[n];
    int i = 0;
    int j = n-1;
    for (int k=0; k<n; k++) {
        cin >> arr[i];
        if (arr[i] == 0){
            swap(arr[i], arr[j]);
            j--;
        }
        else{
            i++;
        }
    }
    for (int k=0; k<n; k++) 
        cout << arr[k] << " ";
}


int32_t main() {
    solve();
    return 0;
}