#include <iostream>
using namespace std;
int main() {
    cout<<"Enter the weight: ";
    int w;
    cin>>w;
    switch (w) {
        case 0:
            cout<<"Invalid input"<<endl;
            break;
        case 1:
            cout<<"3500"<<endl;
            break;
        case 2 ... 3:
            cout<<"5500"<<endl;
            break;
        case 4 ... 10:
            cout<<"8500"<<endl;
        case 11 ... 20:
            cout<<"10500"<<endl;
        default:
            if (w<0) {
                cout<<"Invalid input"<<endl;
            }
            else if (w>20) {
                cout<<"The package cannot be shipped"<<endl;
            }
    }
}