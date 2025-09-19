#include <iostream>
using namespace std;
int main() {
    int x;
    cout<<"Enter a number: ";
    cin>>x;
    int number;
    if (x < 0) number = -1;
    else if (x == 0) number = 0;
    else number = 1;

    switch (number) {
        case -1: cout << "Negative" << endl; break;
        case 0:  cout << "Zero" << endl; break;
        case 1:  cout << "Positive" << endl; break;
    }

}