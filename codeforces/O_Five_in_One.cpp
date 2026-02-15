#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool isprime(int n){
    for (int i=3; i*i<=n; i+=2){
        if (n%i==0)
            return false;
    }
    return true;
}

bool ispal(int n){
    int org = n;
    if (n%10==0) return false;
    int rev = 0;
    while (n!=0){
        rev = rev*10 + n%10;
        n/=10;
    }
    if (org==rev) return true;
    return false;
}

int maxin(int arr[], int n){
    int mx = arr[0];
    for (int i=1; i<n; i++)
        if (arr[i] > mx)
            mx = arr[i];
    return mx;
}

int minin(int arr[], int n){
    int mn = arr[0];
    for (int i=1; i<n; i++)
        if (arr[i] < mn)
            mn = arr[i];
    return mn;
}

int primein(int arr[], int n){
    int count = 0;
    for (int i=0; i<n; i++){
        if (arr[i]%2!=0 or arr[i]==2){
            if ((arr[i]==2 or isprime(arr[i])) and arr[i]!=1) count++;
        }
    }
    return count;
}

int palin(int arr[], int n){
    int count = 0;
    for (int i=0; i<n; i++){
        if (ispal(arr[i])) count++;
    }
    return count;
}

int divisornumber(int n){
    int count = 0;
    for (int i=1; i<n/2; i++) {
        if (n%i==0) count+=2;
    }
    return count;
}


int maxdivisor(int arr[], int n){
    int x = 0;
    int mx = 0;
    for (int i=0; i<n; i++) {
        int divisors = divisornumber(arr[i]);
        if (divisors>mx){
            mx = divisors;
            x = i;
        }
        else if (divisors==mx and arr[i]>arr[x]) {
            x = i;
        }
    }
    return arr[x];
}

void solve(){
    int n; cin >> n;
    int arr[n];
    for (int i=0; i<n; i++)
        cin >> arr[i];
    int mx = maxin(arr, n);
    cout <<"The maximum number : "<< mx << endl;
    int mn = minin(arr, n);
    cout <<"The minimum number : "<< mn << endl;
    int prime = primein(arr, n);  
    cout <<"The number of prime numbers : "<< prime << endl;
    int pal = palin(arr, n);
    cout <<"The number of palindrome numbers : "<< pal << endl;
    int mxdivisor = maxdivisor(arr, n);
    cout<<"The number that has the maximum number of divisors : "<< mxdivisor << endl;

}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    solve();
    return 0;
}