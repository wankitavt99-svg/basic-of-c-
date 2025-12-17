#include <iostream>
using namespace std;
int main(){
    string s = "ram kumar";
    cout<<s<<" "<<s.length()<<endl;
    s=s + "roy";
    cout<<s;
    s = "roy" + s;
    cout<<s;
}