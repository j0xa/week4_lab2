#include <iostream>
using namespace std;

int main() {
    int a;
    cout<<"Enter the month's number of order: ";
    cin>>a;
    switch (a) {
            case 1:cout<<"Jan holidays ";break;
            case 2:cout<<"Feb holidays ";break;
            case 3:cout<<"Mar holidays ";break;
            case 4:cout<<"Apr holidays ";break;
            case 5:cout<<"May holidays ";break;
            case 6:cout<<"Jun holidays ";break;
            case 7:cout<<"Jul holidays ";break;
            case 8:cout<<"Aug holidays ";break;
            case 9:cout<<"Sep holidays ";break;
            case 10:cout<<"Oct holidays ";break;
            case 11:cout<<"Nov holidays ";break;
            case 12:cout<<"Dec holidays ";break;
            default:cout<<"Invalid input";break;
    }
    return 0;
}