#include <iostream>
#include "source.hpp"
using std::cout; using std::endl; using std::cin;

void filledSquare(int n, char ch) {
	for (int i = 0; i < n; i++) { // outer loop
		for (int j = 0; j < n; j++) {  // inner loop
			cout << ch;

		}
		cout << endl;
	}
}

void hollowSquare(int n, char ch) {
	for (int i = 0; i < n; i++) { // outer loop
		for (int j = 0; j < n; j++) {  // inner loop

			if (i == 0 || j == 0 || i == n - 1 || j == n - 1)



				cout << ch;

			else

				cout << " ";

		}
		cout << endl;
	}
}

void slash(int n, char ch) {
	for (int i = 0; i < n; i++) { // outer loop
		for (int j = 0; j < n; j++) {  // inner loop

			if (i == j)



				cout << ch;

			else

				cout << " ";

		}
		cout << endl;
	}
}

void backSlash(int n, char ch) {
	for (int i = 0; i < n; i++) { // outer loop
		for (int j = 0; j < n; j++) {  // inner loop

			if ((i + j) == (n - 1))



				cout << ch;

			else

				cout << " ";

		}
		cout << endl;
	}
}

void crossedSquare(int n, char ch) {
	for (int i = 0; i < n; i++) { // outer loop
		for (int j = 0; j < n; j++) {  // inner loop

			if ((i + j) == (n - 1) || (i == j) || (i == 0 || j == 0 || i == n - 1 || j == n - 1))



				cout << ch;

			else

				cout << " ";

		}
		cout << endl;
	}
}
