#include <iostream>
using namespace std;

int prod(int x, int y) {
    x = x + 1; 
    y = y + 1;
    return x * y;
}
int prod1(int &x, int &y) {
    x = x + 1;  
    y = y + 1;
    return x * y;
}

int main() {
    int a = 3, b = 4;
    int result1, result2;

    cout << "Initial values: a = " << a << ", b = " << b << endl;
    result1 = prod(a, b);
    cout << "\nAfter calling prod (pass by value):" << endl;
    cout << "Result = " << result1 << endl;
    cout << "a = " << a << ", b = " << b << " (unchanged)" << endl;
    result2 = prod1(a, b);
    cout << "\nAfter calling prod1 (pass by reference):" << endl;
    cout << "Result = " << result2 << endl;
    cout << "a = " << a << ", b = " << b << " (changed)" << endl;

    return 0;
}
