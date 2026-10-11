#include <iostream>
#include <string>
using namespace std;

void displayAverage(double ave) {
	//display the result
	cout << "Average of marks is " << ave << endl;
}
double calculateAverage(double m1, double m2, double m3) {
	double average; //decalre variable
	//Calculate average of marks
	average = (m1 + m2 + m3) / 3;
	return average;
}

double getMark(string position) {
	double mark; //declare variable
	cout << "Enter " << position << " mark : "; //instruction to user
	cin >> mark; //receive mark
	return mark; //return input value
}

int main() {
	double mark1, mark2, mark3, average; //declare variables
	// Call getMark function
	// and pass value "first" for input instruction
	// THEN keep the return value in variable mark1
	mark1 = getMark("first");
	// Call getMark function
	// and pass value "second" for input instruction
	// THEN keep the return value in variable mark2
	mark2 = getMark("second");
	// Call getMark function
	// and pass value "third" for input instruction
	// THEN keep the return value in variable mark3
	mark3 = getMark("third");

	//Call calculateAverage function
	average = calculateAverage(mark1, mark2, mark3);

	//Call displayAverage function
	// and pass average value
	displayAverage(average);
	return 0;
}