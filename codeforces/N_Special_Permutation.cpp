#include <iostream>
#define int long long
using namespace std;

int32_t main() {
    int t;cin >> t;
    for (int k=0; k<t; k++){
        int n; cin >> n;
        int arr[n];
        for (int i=0; i<n; i++){
            arr[i] = i+1;
        }
        if (n%2 == 1){
            cout<<arr[n/2]<<" ";
            for (int i=n-1; i>=0; i--){
                if (i!=n/2)
                    cout<<arr[i]<<" ";
            }
        }
        else{
            for (int i=n-1; i>=0; i--){
                cout<<arr[i]<<" ";
            }
        }
        cout << endl;
    }
}