#include <iostream>
using namespace std ;
int main() {
    int n;
    cout <<"enter n:" ;
    cin>>n;
    int f;
    for(int i=1; i<n/2; i++)
    if (n%i==0) f=i;
    if (f>2){
        cout<<"composite";
    }
    else{
        cout<<"prime:";
    }
    
    return 0;
}