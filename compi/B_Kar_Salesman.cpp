#include <bits/stdc++.h>
#define int long long
#define float double
#define endl "\n"
using namespace std;

void printarray(int arr[], int n){
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int32_t main()
{
    int t; cin >> t;
    while (t--) {
        int n, x; cin >> n >> x;
        x = min(x,n);
        int arr[n];
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        int customer = 0;
        int i = 0;

        sort(arr, arr + n);

        while (arr[n-1] != 0){
            customer++;
            for (int j = n-1; j >= n-x and j >= 0 and arr[j]; j--) {
                arr[j]--;
            }
            if (arr[n-x] == 0 or arr[n-1] == 0) {
                sort(arr + i, arr + n);
                while (arr[i] == 0 and i < n) i++;
            }
        }

        cout << customer << endl;
    }
}


// #include "bits/stdc++.h"
// #define int            long long
// #define double         long double
// #define endl           "\n"
// using namespace std;
    
    
// int32_t main()
// {
//     int t; cin >> t;
//     while(t--) {    
//         int n, x;
//         cin >> n >> x;
//         int maxx = 0;
//         int a;
//         int sum = 0;
//         for (int i = 0; i < n; i++) {
//             cin >> a;
//             sum += a;
//             maxx = max(maxx, a);
//         }
        
//         cout << max(maxx , (sum + x - 1) / x) << endl;
//     }
// }