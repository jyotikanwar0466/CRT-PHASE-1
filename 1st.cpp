//wap that takes an int as a input from the user print all the no betw 1 to n that is divisible by 2 .
#include <iostream>
using namespace std;

int main() {
    int n;

    // Taking input from user
    cout << "Enter a number: ";
    cin >> n;

    cout << "Numbers divisible by 2 between 1 and " << n << " are:\n";

    // Loop from 1 to n
    for(int i = 1; i <= n; i++) {
        if(i % 2 == 0) {
            cout << i << " ";
        }
    }

    return 0;
}