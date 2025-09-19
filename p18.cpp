#include <iostream>
using namespace std;

int main() {
    char c;
    cout<<"Enter a character to choose a language:";
    cin>>c;
    switch(c) {
        case 'u':cout<<"Salom";break;
        case 'e':cout<<"Waazzzzzuuuupp";break;
        case 'r':cout<<"привет";break;
        case 'g':cout<<"Einen schonen guten Tag";break;
            default:cout<<"I dont know this language";break;
    }
    return 0;
}