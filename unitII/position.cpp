#include<iostream>
using namespace std;
int main() {
    int x,y;
    cout<<"enter x: ";
    cin>>x;
    cout<<"enter y: ";
    cin >>y;
    if (x>0 && y>0){
        cout<<"lies in first quadrant: ";
    }
    else if (x<0 && y>0){
        cout<<"lies in second quadrant " ;

    }
   else if (x <0 && y<0) {
    cout <<"lies in thirrd quadrant : " ;
   }
   else if (x>0 && y<0){
    cout <<"lies in fourth quadrant: '";
   }
    else {cout <<" lies on axis.";
    }
   }
