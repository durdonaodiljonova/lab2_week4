#include <iostream>
#include <cstdlib>
using namespace std;
int main() {
    string input;
    cout<<"Guess the number: even or odd? ";
    cin>>input;
    int randomnum=rand();
    if (randomnum%2==0 and input=="even") {
        cout<<"The guess is correct"<<endl;
    } else if (randomnum%2==1 and input=="odd") {
        cout<<"The guess is correct"<<endl;
    } else {
        cout<<"The guess is incorrect"<<endl;
    }
    return 0;
}