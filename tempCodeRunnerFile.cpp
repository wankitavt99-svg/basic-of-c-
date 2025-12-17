#include <iostream> 
using namespace std;
int main () {
    int n;
    cout<<"enter a number n:";
    cin>>n;
    int pdt=1;
    for (int i=1; i<=n; i++){
        pdt *=i;
    }
    cout<<pdt;

}