#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    srand (time(0));
    int n=rand();
    int s=rand();
    int min=1;
    int max=13;
    int S=s%4;
    int x=(min+(n%(max-min+1)));
    if (x==1) {
        cout<<"Ace";
    }
    else if (x==11) {cout<<"Jack";}
    else if (x==12) {cout<<"Queen";}
    else if (x==13) {cout<<"King";}
    else {
        cout<<x;
    }
    switch (S) {
        case 0:cout<<" of Hearts";break;
            case 1:cout<<" of Clubs";break;
            case 2:cout<<" of Diamonds";break;
            case 3:cout<<" of Spades";break;
    }
}