#include <iostream>
using namespace std;
int main() {
    int weight;
    cout<<"Enter the weight of the package: ";
    cin>>weight;
    int a;
    if (weight>0&&weight<=1) {
        a==1;}
    else if (weight>1&&weight<=3) {
        a==2;}
    else if (weight>3&&weight<=10) {
        a==3;}
    else if (weight>10&&weight<=20) {
        a==4;}
    else if (weight>20) {
        a==5;}
    else if (weight<=0) {
        a==6;
    }
    switch (weight){
        case 1: cout<<"3500"<<endl; break;
        case 2: cout<<"5500"<<endl; break;
        case 3: cout<<"8500"<<endl; break;
        case 4: cout<<"10500"<<endl; break;
        case 5: cout<<"The package cannot be shipped"<<endl; break;
        case 6: cout<<"Invalid input"<<endl;break;

    }
}
