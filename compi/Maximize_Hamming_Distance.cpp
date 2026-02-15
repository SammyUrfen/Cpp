
#include <bits/c++io.h>
#include <iostream>
using namespace std;


int main()
{
    int t;cin >> t;
    while (t--) {    
        int n, m; cin >> n >> m;
        string arr[m];

        for(int i = 0; i < m; i++){
            cin >> arr[i];
        }
        int sum = 0;
        for(int x = 0; x < m-1; x++){
            for (int i = x+1; i < m; i++){
                for (int j = 0; j < n; j++){
                    char a = arr[x][j];
                    char b = arr[i][j];
                    if (a=='?' or b=='?' or a!=b){
                        sum += 1;
                        cout<<a<<" "<<b<<"   ";
                    }
                    else 
                        sum += 0;
                }
            }
        }
        cout << sum << endl;
    }
}