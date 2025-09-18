#include <iostream>
#include <random>
using namespace std;
int main() {
    int ran=rand()%90+10;
    cout<<"Guess the number: ";
    int guess;
    cin>>guess;
    if(guess==ran) {
        cout<<"100% accurate"<<endl;
    }
    else if((guess/10)==(ran/10)) {
        cout<<"50% accurate"<<endl;
    }
    else {
        cout<<"0% accurate"<<endl;
    }
}