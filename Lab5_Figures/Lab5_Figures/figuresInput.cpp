#include <iostream>
#include "figures.hpp"
using namespace std;

int main() {

	cout << "Enter Figure size:";
	int n;
	cin >> n;

	cout << "Enter a character:";
	char ch;
	cin >> ch;

	cout << "select figure number [square(1), hollow square(2), slash(3), backslash(4), or crossedsquare(5)]:";
	int figure;
	cin >> figure;

	if (figure == 1) {
		filledSquare(n,ch);


	}
	else if (figure == 2) {
		hollowSquare(n,ch);


	}
	else if (figure == 3) {
		slash(n, ch);

	}
	else if (figure == 4) {
		backSlash(n, ch);

	}
	else if (figure == 5) {
		crossedSquare(n, ch);

	}
	else
		cout << "invalid response";


}