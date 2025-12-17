#include <iostream>
using namespace std;
int main(){
    int a[][3] = {{4,5,2},{5,6,1},{3,2,6}};
int b[][3] = {{1,3,1},{2,4,3},{6,7,2}};
int c[3][3];
for(int i=0;i<=3; i++) {
    for (int j=0;j<3;j++){
    c[i][j] = a[i][j] + b[i][j];
    cout<<c[i][j]<<" ";
    }
cout<<endl;
    }
}
