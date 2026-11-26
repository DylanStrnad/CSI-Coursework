#include <iostream>
#include <cmath>  // need for math ops
#include <string>

using namespace std;

class Student {
	public:
		string name;
		string major;
		double gpa;

		Student(string aName, string aMajor, double aGpa) {

			name = aName;
			major = aMajor;
			gpa = aGpa;
		}

		bool hasHonors() {
			if (gpa >= 2.0) {
				return true;
			}
			return false;
		}
	
};
int main() {

	Student student1("Iain", "CS", 2.5);
	Student student2("Dave", "Art", 3.7);

	
	cout << student.hasHonors();

	
	////pointers
	
	//int age = 19;
	//int *pAge = &age;
	//double gpa = 2.7;
	//double *pGpa = &gpa;
	//string name = "Mike";
	//string *pName = &name;
	//
	//cout << *&name;

	// 2d arrays and for loops
	
	/*int numberGrid[3][2] = {
		{1,2}, {3,4}, {5,6}

	};

	for (int i = 0; i < 3; i++) {
		for (int j = 0; j < 2; j++) {
			cout << numberGrid[i][j];
		}

	}*/

	return 0;
}
