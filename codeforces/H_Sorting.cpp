#include <iostream>
using namespace std;
    

int main() {
    int n,min;cin >> n;
    int nums[n];
    for (int i=0; i<n; i++){
        cin >> nums[i];
    }
    // selection sort

    // for (int i=0; i<n; i++){
    //     min = nums[i];
    //     int index2=i;
    //     for (int j=i+1; j<n; j++){
    //         if (nums[j]<min){
    //             min = nums[j];
    //             index2 = j;
    //         }
    //     }
    //     if (i!=index2){
    //         nums[index2]=nums[i];
    //         nums[i]=min;
    //     }
    // }


    // bubble sort
    
    for (int i=n-1; i>0; i--){
        bool swap = false;
        for (int j=0; j<i; j++){
            if (nums[j]>nums[j+1]){
                int temp = nums[j];
                nums[j] = nums[j+1];
                nums[j+1] = temp;
                swap = true;
            }
        }
        if (!swap)
            break;
    }
    for (int i=0; i<n; i++){
        cout<<nums[i]<<" ";
    }
}