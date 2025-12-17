#include <iostream>
using namespace std ;
int main() {
    int n1 ;
    cin >>n1 ;
    char op;
    cin>>op;
    int n2 ;
    cin>>n2;
    switch(op){
        case '+':
        cout<<n1 +n2 <<endl;
break;
case '-':
break;
cout<<n1-n2<<endl;
case '*': 
break;
cout<<n1*n2<<endl;
break;
case '/':cout<<n1/n2<<endl;
break;
defalt:
cout<<"invalid operator"<<endl;
    }
}