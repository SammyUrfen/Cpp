    #include <iostream>
    using namespace std;

    int main(){

        double a;
        cin>>a; 
        double c =  a/25;
        double d = c - (int)c;
        if (d>0 and c>1 and c<=4){
            cout<<"Interval ("<<25*(int)c<<","<<25*(int)c+25<<"]";
        }
        else if (c<=1 and c>=0){
            cout<<"Interval [0,25]";
        }
        else if (d==0 and c>1 and c<=4){
            cout<<"Interval ("<<25*(int)c-25<<","<<25*(int)c<<"]";
        }
        else{
            cout<<"Out of Intervals";
        }
    }