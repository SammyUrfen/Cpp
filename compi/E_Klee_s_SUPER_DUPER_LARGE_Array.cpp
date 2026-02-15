#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    int t;
    cin >> t;

    for (int _ = 0; _ < t; _++) {
        long long n, f;
        cin >> n >> f;

        long long l = f + n - 1;
        long long ind = n / 2;
        long long mid = ind + f - 1;
        long long diff = 0, diff1 = 0;

        for (int i = mid; i <= l; i++) {
            long long lsum = (ind * (f + i)) / 2.0;
            long long rsum = ((n - ind) * ((i + 1) + l)) / 2.0;

            if (lsum < rsum) {
                diff = rsum - lsum;
                ind++;
            } else {
                diff1 = lsum - rsum;
                break;
            }
        }
        cout << diff << " "<< diff1<<endl;

        if (diff<diff1){
            cout <<(diff) << endl;
        }
        else{
            cout <<(diff1) << endl;
        }
    }
}