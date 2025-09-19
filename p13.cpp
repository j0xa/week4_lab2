#include <iostream>
using namespace std;

int main() {
    char a;
    cout << "Please enter a character: ";
    cin >> a;
    if (a=='g'){ cout << "Go!" << endl; }
    else if (a=='y') {
        cout << "Get ready!" << endl;
    }
    else if (a=='r') {
        cout << "Stop!" << endl;
    }
    return 0;
}