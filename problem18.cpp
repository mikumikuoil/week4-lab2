#include <iostream>
using namespace std;
int main() {
    cout<<"Choose language(u-Uzbek, e-English, r-Russian, g-German): ";
    char lang;
    cin>>lang;
    switch(lang) {
        case 'u':
            cout<<"Salom"<<endl;
            break;
            case 'e':
            cout<<"Hello"<<endl;
            break;
            case 'r':
            cout<<"Привет"<<endl;
            break;
            case 'g':
            cout<<"Hallo"<<endl;
            break;
            default:
            cout<<"I dont know this language :("<<endl;
            break;
    }
}