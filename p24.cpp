#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    srand (time(0));
    int n=rand();
    int x;
    cout<<"Enter the number: ";
    cin>>x;
    int min=10;
    int max=99;
    int num=(min+(n%(max-min+1 )));
    cout<<"The number is: "<<num<<endl;
    if (num==x) {
        cout<<"Accuracy  is 100%"<<endl;
    }
    else {
        if (num/10==x/10 or num/10==x%10 or num%10==x%10) {
            cout<<"Accuracy  is 50%"<<endl;
        }
        else {
            cout<<"Accuracy  is 0%"<<endl;
        }
    }
}