#include <iostream>
using namespace std;
int main() {
    int month_num;
    cout<<"Enter month number: ";
    cin>>month_num;
    switch(month_num) {
        case 1: cout<<"In January there is: "<<endl<<"- Motherland defenders day, 14 January"<<endl;break;
        case 2: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;break;
        case 3: cout<<"In March there is:"<<endl<<"- International Women's Day, 8 March"<<endl<<"- Navruz, 21 March"<<endl;break;
        case 4: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;break;
        case 5: cout<<"In May there is:"<<endl<<"- The day of Remembrance and Honor, 9 May"<<endl;break;
        case 6: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;break;
        case 7: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;break;
        case 8: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;break;
        case 9: cout<<"In September there is:"<<endl<<"- Independence day, 1 September"<<endl;break;
        case 10: cout<<"In October there is: "<<endl<<"- Teacher's Day, 1 October"<<endl;break;
        case 11: cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;break;
        case 12: cout<<"In December there is:"<<endl<<"- New Year, 31 December (not national holiday"<<endl;break;
        default: cout<<"There is no such month"<<endl; break;
    }

}