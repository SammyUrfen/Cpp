#include <iostream>
using namespace std;
    
int maxm(int num[], int n){
    int max = INT32_MIN;
    for (int i=0; i<n; i++){
        if (num[i]>max){
            max = num[i];
        }
    }
    return max;
}

int main() {
    int t;cin >> t;
    while(t--)
    {
        int n;cin >> n;
        int nums[n];
        for (int i=0; i<n; i++){
            cin >> nums[i];
        }
        
        for (int x=0; x<n; x++) {
            for (int i=x; i<n; i++) {
                int sub[i-x+1];
                int s = 0;
                for (int j=x; j<=i; j++){
                    sub[s] = nums[j];
                    s++;
                }
                cout<<maxm(sub,s)<<" ";
            }
        }
        cout<<endl;
    }
}