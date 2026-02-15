#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;


void shift_right(int arr[], int n, int k){
    int temp[k];
    for (int i=0; i<k; i++)
        temp[i] = arr[n-k+i];
    for (int i=n-k-1; i>=0; i--)
        arr[i+k] = arr[i];
    for (int i=0; i<k; i++)
        arr[i] = temp[i];
}


void solve(){
    int n, k; cin >> n >>k;
    int arr[n];
    for (int i=0; i<n; i++)
        cin >> arr[i];

    if (k%n != 0){
        k = k%n;
        shift_right(arr, n, k);
    }

    for (int i=0; i<n; i++)
        cout << arr[i] << " ";
}


int32_t main() {
    solve();
    return 0;
}