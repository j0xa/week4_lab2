#include <iostream>
using namespace std;

int main() {
    double w;
    int W;
    cout<<"Enter the weight of the load: ";
    cin>>w;
    W=w/1;
    if(w<=0) {
        cout<<"Invalid input";
    }
    else {
        switch (W) {
                case 0:cout<<3500;break;
                case 1:cout<<3500;break;
                case 2:cout<<5500;break;
                case 3:cout<<5500;break;
                case 4:cout<<8500;break;
                case 5:cout<<8500;break;
                case 6:cout<<8500;break;
                case 7:cout<<8500;break;
                case 8:cout<<8500;break;
                case 9:cout<<8500;break;
                case 10:cout<<8500;break;
                case 11:cout<<10500;break;
                case 12:cout<<10500;break;
                case 13:cout<<10500;break;
                case 14:cout<<10500;break;
                case 15:cout<<10500;break;
                case 16:cout<<10500;break;
                case 17:cout<<10500;break;
                case 18:cout<<10500;break;
                case 19:cout<<10500;break;
                case 20:cout<<10500;break;
                default:cout<<"This load cannot be shipped";break;
        }
    }
    return 0;
}