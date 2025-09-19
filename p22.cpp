#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    string x;
    cout<<"Enter the guess as even or odd: ";
    cin>>x;
    srand (time(0));
    int n=rand();
    if (n%2==0 and x=="even") {
        cout<<"You got it!";
    }
    else if (n%2==1 and x=="odd") {
        cout<<"You got it!";
    }
    else {
        cout<<"Wrong";
    }
    return 0;

}