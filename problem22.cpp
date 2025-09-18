#include <iostream>
#include <random>
using namespace std;
int main() {
    cout<<"Is the number even or odd: ";
    string number;
    cin>>number;
    int ran=rand();
    int rem=ran%2;
    if (rem==0 && number=="even") {
        cout<<"It is an even number, correct"<<endl;
    }
    else if (rem==0 && number=="odd") {
        cout<<"It is an even number, incorrect"<<endl;
    }
    else if (rem!=0 && number=="odd") {
        cout<<"It is an odd number, correct"<<endl;
    }
    else if (rem!=0 && number=="even") {
        cout<<"It is an odd number, incorrect"<<endl;
    }
}