#include <iostream>

using namespace std;

class Chef {
	public:
		void makeChicken() {
			cout << "chef makes chicken" << endl;
		}
		void makeSalad() {
			cout << "chef makes salad" << endl;
		}
		void makeSpecialDish() {
			cout << "chef makes bbq ribs" << endl;
		}
};
int main() {

	Chef chef;
	chef.makeChicken();

	return 0;
}
