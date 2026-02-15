#include <iostream>
#define int long long
using namespace std;
    

int32_t main() {
    int n,mn=INT64_MAX,count=0;cin >> n;
    int nums[n];
    for (int i=0; i<n; i++){
        cin >> nums[i];
        if (nums[i]<mn){
            mn = nums[i];
            count=0;
        }
        if (nums[i]==mn)
            count++;
    }
    if (count%2==1)
        cout<<"Lucky";
    else
            cout<<"Unlucky";
}