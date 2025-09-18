#include <iostream>
using namespace std;
int main() {
    cout<<"Enter traffic light state(g,y,r): ";
    char state;
    cin>>state;
    switch(state) {
        case 'g':
            cout<<"Go!"<<endl;
            break;
        case 'y':
            cout<<"Get ready!"<<endl;
            break;
        case 'r':
            cout<<"Stop"<<endl;
            break;
        default:
            cout<<"Error!"<<endl;
    }
}