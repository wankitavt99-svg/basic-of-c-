#include <iostream>
using namespace std;
int main() {
    int sum = 0;
    int arr[] = {1,2,3,4,5,};
    for (int i=0;i<=4;i++){
    sum += arr[i];
    cout<<arr[i] <<" ";
}
cout<<endl;
    cout<<sum<<endl;
}