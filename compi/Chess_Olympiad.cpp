#include <bits/c++io.h>
#include <iostream>
using namespace std;
int main()
{
    int x,y,z;
    cin >> x>>y>>z;
    int games = 4 - (x+y+z);
    int points = x + y*0.5 - z;
    int opoints =  z + y*0.5 - x;

    if(points + games > opoints)
        cout<<"YES";
    else
        cout<<"NO";

    return 0;
}