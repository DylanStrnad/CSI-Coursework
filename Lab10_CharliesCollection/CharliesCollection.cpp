#include "collection.h"
#include <iostream>


using std::cout; using std::cin; using std::endl;

int main() {
    double* colPtr = nullptr;
    int size = 0;
    bool resume = true;

    while (resume) {
        char operation;
        double num;
        cout << "Charlie, enter operation [a/r/q] and a number:";
        cin >> operation >> num;

        if (operation == 'a') {
            check(colPtr, num, size);
            addNumber(colPtr, num, size);
            output(colPtr, size);
            cout << "Total value: " << value(colPtr, size) << endl;
        }
        else if (operation == 'r') {
            removeNumber(colPtr, num, size);
            output(colPtr, size);
            cout << "Total value: " << value(colPtr, size) << endl;
        }
        else {
            resume = false;
        }
    }

}