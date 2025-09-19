#include <iostream>
using namespace std;

int main() {
    int w;
    cout<<"Enter the weight of the load: ";
    cin>>w;
    if (w<=1 and w>0) {
        cout<<3500;
    }
    else if (w>1 and w<=3) {
        cout<<5500;
    }
    else if (w>3 and w<=10) {
        cout<<8500;
    }
    else if (w>10 and w<=20) {
        cout<<10500;
    }
    else if (w>20) {
        cout<<"The package cannot be shipped";
    }
    else {
        cout<<"Invalid input";
    }
    return 0;
}