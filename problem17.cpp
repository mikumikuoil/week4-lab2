#include <iostream>
using namespace std;
int main() {
    cout<<"Enter a number: ";
    int n;
    cin>>n;
    switch((n>0)-(n<0)) {
        case 1:
            cout<<"Positive"<<endl;
            break;
        case -1:
            cout<<"Negative"<<endl;
            break;
        case 0:
            cout<<"Zero"<<endl;
            break;
    }
}