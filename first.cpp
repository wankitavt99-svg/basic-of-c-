#include <iostream>
using namespace std;

int sum_series(int  N ) {
    int total = 0;
    for (int i = 1; i <= N; i++) {
        int termsum = 0;
        for (int j = 1; j<= i; j++) {
            termsum += (2*j) * (2*j);
        }
        total += termsum ;
    }
    return total;
}
int main() {
    int N;
    cout << "enter number of term (N):";
    cin >> N;
    cout << " sum of the series upto " << N <<"term = " <<sum_series (N) <<endl;

    return 0;
}

 