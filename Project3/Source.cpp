#include <iostream>
using namespace std;

void write_vertical(int n) {
    if (n < 10) {
        cout << n << endl; // n is one digit
    }
    else { // n is two or more digits long
        write_vertical(n / 10);
        cout << (n % 10) << endl;
    }
}

int main() {
    write_vertical(1234);
    return 0;
}