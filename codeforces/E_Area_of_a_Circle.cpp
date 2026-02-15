#include<iostream>
#include<iomanip>
using namespace std;

int main(void){
    double a;
    double pi = 3.141592653;
    cin >> a;

    cout<< fixed << setprecision(9);
    cout<< pi*a*a <<endl;
}