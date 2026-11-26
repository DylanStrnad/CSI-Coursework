#include "collection.h"
#include <iostream>
using namespace std;


void output(const double* colPtr, const int size) {
	cout << "Numbers collected:";
	for (int i = 0; i < size; ++i)
		cout << colPtr[i] << ",";
	cout << endl;
	
	
}

double value(const double* colPtr, const int size) {
	double total = 0;

	for (int i = 0; i < size; ++i)
		total += colPtr[i];   // gives total of nums in array
	
	return total;
}

int check(const double* colPtr, const double number, const int size) {
	for (int i = 0; i < size; ++i) {
		if (colPtr[i] == number) {
			cout << "duplicate!" << endl;
			return i;
		}
	}
	return -1;
}

void addNumber(double*& colPtr, const double number, int& size) {
	for (int i = 0; i < size; ++i) {
		if (colPtr[i] == number)
			return; // ends function if number is already in array 
	}

	// if number is not in array, function continues
	double* newcolPtr = new double[size + 1];

	for (int i = 0; i < size; ++i) {
				newcolPtr[i] = colPtr[i];  // copy array elements into new array
	}

	newcolPtr[size] = number; // adds new numbers
	delete[] colPtr;
	colPtr = newcolPtr; // copies new array to old array
	++size;
}



void removeNumber(double*& colPtr, const double number, int& size) {
	bool found = false;
	double* newcolPtr = new double[size];
	for (int i = 0; i < size; ++i) {
		if (colPtr[i] == number) {
			found = true;
		}
		else {
			if (found == false) {
				newcolPtr[i] = colPtr[i];
				
			} else {   
				newcolPtr[i - 1] = colPtr[i]; // if colPtr does not equal num, but found is true
			}
		}

	}

	if (found == true) {  // recudes size of array if number is found
		--size;
		}
	if (found == false) { 
		cout << "number not present!" << endl; // if number is not located
	}

	delete[] colPtr;

	colPtr = newcolPtr;



}
	




