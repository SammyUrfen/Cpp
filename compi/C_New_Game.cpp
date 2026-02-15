#include <bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;

void printarray(int arr[], int n){
    cout<<endl;
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

void solve(){
    int n, k; cin >> n >> k;
    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    sort(arr, arr+n);
    int sum[200000];
    int i = 0;
    for (int j=1; j<n; j++){
        int count = 1;
        int distinct = 1;
        int changed = j;
        while (arr[j]==arr[j-1] or (arr[j]==arr[j-1]+1 and distinct<k)){ 
            if (arr[j]==arr[j-1]+1)
                distinct++;
            cout << arr[j] << " ";
            count++;
            j++;
        }
        sum[i] = count;
        i++;
    }

    printarray(sum, i);
}

int32_t main(){
    int t; cin >> t;
    while(t--){
        solve();
    }
}