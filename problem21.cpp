#include <iostream>
using namespace std;
int main() {
    cout<<"Enter the month number:";
    int m;
    cin>>m;
    while (m>12 || m<1) {
        cout<<"Enter the month number:";
        cin>>m;
    }
    switch(m) {
        case 1:
            cout<<"In January there is:\n -New Year's Day, January 1st.\n -Day of Defenders of Motherland, January 14th."<<endl;
            break;
        case 3:
            cout<<"In March there is:\n -International Women's Day, March 8th.\n -Navruz, March 21st."<<endl;
            break;
        case 5:
            cout<<"In May there is:\n -Day of Remembrance and Honor, May 9."<<endl;
            break;
            case 2:
            cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;
            break;
        case 4:
            cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;
            break;
        case 6:
            cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;
            break;
        case 7:
            cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;
            break;
        case 8:
            cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;
            break;
        case 9:
            cout<<"In September there is:\n -Independence Day, Sep 1."<<endl;
            break;
        case 10:
            cout<<"In October there is:\n -Day of Teachers and Mentors, Oct 1."<<endl;
            break;
        case 11:
            cout<<"In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change."<<endl;
            break;
        case 12:
            cout<<"In December there is:\n -Constitution Day, Dec 8."<<endl;
            break;
    }
}