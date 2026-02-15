#include <iostream>
using namespace std;

int main(){

    char ch;
    cin>>ch;
    if (ch>='a' && ch<='z'){
        cout<<"ALPHA\nIS SMALL\n";
    }
    else if (ch>='A' && ch<='Z'){
        cout<<"ALPHA\nIS CAPITAL\n";
    }
    else if (ch>='0' && ch<='9'){
        cout<<"IS DIGIT\n";
    }
    else{
        cout<<"Special Character\n";
    }
}