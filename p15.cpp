#include <iostream>
using namespace std;

int main() {
    int t;
    int n;
    int f;
    cout<<"Enters today's weekday: ";
    cin>>t;
    cout<<"Enter the number of days: ";
    cin>>n;
    f=(t+n)%7;
    switch(f) {
        case 0:cout<<"Sunday";break;
            case 1:cout<<"Monday";break;
            case 2:cout<<"Tuesday";break;
            case 3:cout<<"Wednesday";break;
            case 4:cout<<"Thursday";break;
            case 5:cout<<"Friday";break;
            case 6:cout<<"Saturday";break;
    }
    return 0;
}