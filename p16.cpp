#include <iostream>
using namespace std;

int main() {
    int g;
    int G;
    cout<<"Please enter grade:";
    cin>>g;
    G=g/10;
    switch (G) {
        case 0:cout<<"F";break;
            case 1:cout<<"F";break;
            case 2:cout<<"F";break;
            case 3:cout<<"F";break;
            case 4:cout<<"F";break;
            case 5:cout<<"F";break;
            case 6:cout<<"D";break;
            case 7:cout<<"C";break;
            case 8:cout<<"B";break;
            case 9:cout<<"A";break;
            case 10:cout<<"A";break;
    }
    return 0;
}