#include <iostream>

int main(void){
    int t;
    std::cin >> t;
    while(t>0){
        
        int n;
        std::cin >> n;
        int ans =0;
        for(int i=0; i<n; i++){
            int a;
            std::cin >> a;
            if(i%2==0){
                ans += a;
            }else{
                ans -= a;
            }
        }
        printf("%d\n", ans);
        

        t--;
    }
}