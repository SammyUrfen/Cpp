    #include <iostream>
    #include <algorithm>
    #include <vector>
    using namespace std;
        
     
    int main() {
        int n;cin >> n;
     
        vector<int> arr(n);
        vector<int> brr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> brr[i];
        }
     
        sort(arr.begin(), arr.end());
        sort(brr.begin(), brr.end());
        
        for (int i = 0; i < n; i++) {
            if (arr[i] != brr[i]){
                cout << "no" << endl;
                return 0;
            }
        }
        cout << "yes" << endl;
        return 0;
    }