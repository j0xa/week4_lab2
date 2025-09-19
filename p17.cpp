#include <iostream>
using namespace std;

int main() {
    int a;
    int b;
    cout<<"Enter a number:";
    cin>>a;
    if(a<0) {
        b=1;
    }
    else if (a==0) {
        b=2;
    }
    else {
        b=3;
    }
    switch(b) {
        case 1:cout<<"It is Negative";break;
            case 2:cout<<"It is Zero";break;
            case 3:cout<<"It is Positive";break;
    }
    return 0;
}