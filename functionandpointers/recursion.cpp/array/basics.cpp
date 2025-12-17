#include <iostream>
using namespace std;
int main() {
    int arr[2][3]; 
     arr[0][0] = 3;
      arr[0][1] = 5;
       arr[0][2] = 7;
        arr[1][0] = 3;
     arr[1][1] = 1;
      arr[1][2] = 3;
      for (int j=0;j<3; j++){
        for (int  i= 0;i<2;i++){
        cout<<arr[i][j]<<" ";
    }cout<<endl;
      }
      cout<<endl;
}