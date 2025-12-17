#include <iostream>
using namespace std ;
int main() {
    int cp;
    cout <<"enter cost price: ";
    cin>>cp;
    int sp;
    cout<<"enter selling price: ";
    cin>>sp;
    if (cp < sp){
    cout<<"pfofit"<<sp-cp;}
    else if (cp > sp){
        cout<<"loss $"<<cp-sp ;
    }
    else 
    cout <<"no loss no gain: " ;

 
    return 0;
}