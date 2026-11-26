// functions to manipulate Charlie's collection
// Mikhail Nesterenko
// 3/3/2024

#ifndef COLLECTION_HPP
#define COLLECTION_HPP

// prints the values in array "colPtr" of "size" 
void output(const double* colPtr, const int size);

// returns the sum of all the values in array "colPtr" of "size"
double value(const double* colPtr, const int size);

// returns the index of the element in array "colPtr" of "size"
// that corresponds to the element holding "number"
// if number is not in the array, returns -1
int check(const double* colPtr, const double number, const int size);

// adds "number" to the array pointed to by "colPtr" of "size". 
// if the number is not already there, if "number" is there - no action
// note, "number" addition increases array size 
void addNumber(double*& colPtr, const double number, int& size);

// removes a "number" from array "colPtr" of "size".
// if "number" is not there -- no action
// note, "number" removal decreases array size
void removeNumber(double*& colPtr, const double number, int& size);

#endif // COLLECTION_HPP
