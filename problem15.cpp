#include <iostream>
using namespace std;
int main() {
    int today,future_day;
    cout<<"Enter today's day: ";
    cin>>today;
    cout<<"Enter the number of days elapsed since today: ";
    cin>>future_day;
    switch (today) {
        case 0: cout<<"Today is Sunday";break;
        case 1: cout<<"Today is Monday";break;
        case 2: cout<<"Today is Tuesday";break;
        case 3: cout<<"Today is Wednesday";break;
        case 4: cout<<"Today is Thursday";break;
        case 5: cout<<"Today is Friday";break;
        case 6: cout<<"Today is Saturday";break;
        default: cout<<"There is no such day"<<endl;break;
    }
    switch (today+future_day) {
        case 0: cout<<" and the future day is Sunday"<<endl;break;
        case 1: cout<<" and the future day is Monday"<<endl;break;
        case 2: cout<<" and the future day is Tuesday"<<endl;break;
        case 3: cout<<" and the future day is Wednesday"<<endl;break;
        case 4: cout<<" and the future day is Thursday"<<endl;break;
        case 5: cout<<" and the future day is Friday"<<endl;break;
        case 6: cout<<" and the future day is Saturday"<<endl;break;
        default: cout<<"There is no such day"<<endl;break;
    }
}