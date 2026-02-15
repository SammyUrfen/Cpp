#include <iostream>
#define int long long
using namespace std;

int32_t main()
{
    char ab,ac,bc;
    cin>>ab>>ac>>bc;

    if(ab=='<'){
        if (ac=='<'){
            if (bc=='<'){
                cout<<"B";
            }
            else{
                cout<<"C";
            }
        }
        else{
            cout<<"A";
        }
    }
    else{
        if (ac=='>'){
            if (bc=='>'){
                cout<<"B";
            }
            else{
                cout<<"C";
            }
        }
        else{
            cout<<"A";
        }
    }
        
}