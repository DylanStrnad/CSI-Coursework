#include <iostream>

int main() {

	int* ip;
	ip = new int(10);

	std:: cin >> *ip;

	*ip += 20;

	std :: cout << *ip;
}