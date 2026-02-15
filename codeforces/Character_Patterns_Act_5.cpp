#include <iostream>
#include <string>
using namespace std;

#define int long long

int32_t main() {
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        int l, c, h;
        cin >> l >> c >> h;
        int bs = 0, sl = 0, y = 0;
        int mod = 2 * (h + 1);
        bool first = true;
        
        for (int j = 1; j <= l * h + l + 1; j++) {
            if (j % mod == 2) {
                bs = 2;
                sl = 0;
                first = true;
            } else if (j % mod == (h + 3)) {
                bs = h + 3;
                sl = h + 1;
                y = 1;
                first = false;
            } else if (j % mod == 0 && h + 3 == mod) {
                bs = 0;
                sl = h + 1;
                y = 1;
                first = false;
            }
            
            if (bs == mod) {
                bs = 0;
            }
            
            string row = "";
            for (int k = 1; k <= c * h + c + 1; k++) {
                if (j % (h + 1) == 1 || k % (h + 1) == 1) {
                    row += "*";
                } else if (k % mod == bs) {
                    row += "\\";
                } else if (k % mod == sl) {
                    row += "/";
                } else {
                    row += ".";
                }
            }
            
            cout << row << endl;
            
            bs++;
            if (first) {
                sl = mod - y;
                y++;
            } else {
                sl--;
            }
        }
        
        cout << endl;
    }
    
    return 0;
}