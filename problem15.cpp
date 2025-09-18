#include <iostream>
using namespace std;
int main() {
    cout<<"Input digit of day of the week: ";
    int day;
    cin>>day;
    cout<<"Enter number of days after today for future date: ";
    int future;
    cin>>future;
    int output;
    output=(day+(future%7))%7;
    switch(output) {
        case 1:
            cout<<"Monday"<<endl;
            break;
        case 2:
            cout<<"Tuesday"<<endl;
            break;
        case 3:
            cout<<"Wednesday"<<endl;
            break;
        case 4:
            cout<<"Thursday"<<endl;
            break;
        case 5:
            cout<<"Friday"<<endl;
            break;
        case 6:
            cout<<"Saturday"<<endl;
            break;
        case 0:
            cout<<"Sunday"<<endl;
            break;
        default:
            cout<<"Error!"<<endl;
            break;
    }
}