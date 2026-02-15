import java.util.Arrays;
import java.util.Scanner;

public class A {

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int T =sc.nextInt();
        while (T-->0) {
            int N =sc.nextInt();
            int K =sc.nextInt();
            int[] arr = new int[N];
            for(int i=0;i<N;i++){
                arr[i]=sc.nextInt();
            }
            int[] ans = new int[N];
            Arrays.sort(arr);
            int m =1;
            while(m<=K){
                int x =0;
                for(int i=0;i<m;i++){
                    
                    x+=arr[i];
                }
                ans[m-1]=x;
                m++;
            }
            while(m<=N){
                
                int count=0;
                int x =0;
                for(int i=m-1;i>=0;i--){
                    count++;

                    x+=arr[i];
                    
                    
                    if(count==K){
                        i--;
                        count=0;
                    }


                }
                ans[m-1]=x;
                m++;
                


            }
            for(int i=0;i<N;i++){
                System.out.print(ans[i]+" ");
            }
            System.out.println();
        }
    }
}

#include <bits/stdc++.h>
#define endl "\n"
#define int long long
#define float double
#define all(x) x.begin(), x.end()
using namespace std;

bool multipletescases = false;


void solve() {

}


int32_t main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    int t=1;
    if(multipletescases){
        cin>>t;
    }
    while(t--){
        solve();
    }
    return 0;
}