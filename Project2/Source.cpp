// using find() and sort() to modify vector
// Dylan Strnad
// 4/15/2024

#include <iostream>
#include <vector>
#include <algorithm>

using std::cin; using std::cout; using std::endl;
using std::vector;

int main() {
    vector<double> v; 

    bool loopAgain = true;

    while (loopAgain = true) {
        cout << "Charlie, enter operation[a/r/q] and number: ";

        double num;
        char answ;
        cin >> answ >> num;

        if (answ == 'a') {
            vector<double> ::iterator it;
            it = find(v.begin(), v.end(), num);
            if (it != v.end()) {
                cout << "Duplicate!!" << endl;
            }
            else {
                vector<double> ::iterator ip = v.end();
                v.insert(ip, num);
            }
        }
        else if (answ == 'q') {
            loopAgain = false;
            return 0;
        }
        else if (answ == 'r') {
            vector<double> ::iterator it;
            it = find(v.begin(), v.end(), num);
            if (it != v.end())// if found, erase
                v.erase(it);
            else {
                cout << "not present!!" << endl;
            }
        }

        // printing the sorted numbers
        cout << "Your numbers: ";
        for (vector<double> ::iterator ip = v.begin(); ip != v.end(); ++ip) {
            cout << *ip << " , ";
        }

        cout << endl;

        cout << "sum:";
        double sumOfElements = 0;
        for (vector<double> ::iterator it = v.begin(); it != v.end(); ++it) {
            sumOfElements += *it;
        }
        cout << sumOfElements << endl;
    }
}
