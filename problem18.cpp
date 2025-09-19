#include <iostream>
using namespace std;
int main() {
    char lan;
    cout << "Enter a character to choose language: ";
    cin >> lan;
    switch (lan) {
        case 'u': cout<<"Assalomu alaykum"<<endl;break;
        case 'e': cout<<"Hello"<<endl;break;
        case 'r': cout<<"Здравствуйте"<<endl;break;
        case 'g': cout<<"Hallo"<<endl;break;
        default: cout<<"I do not know this language:("<<endl;break;
    }
}