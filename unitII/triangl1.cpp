#include <iostream>
using namespace std ;
int main () {
    int a,b,c;
    cout<<"enter a: ";
    cin>>a;
cout<<"enter b:";
cin>>b;
cout<<"enter c:" ;
cin>>c;
if(a+b>c && a+c>b && b+c>a){
    cout<<"represent side of triangle" ;
}
else{
    cout<<"not represent sides of triangle:" ;
    
}
}