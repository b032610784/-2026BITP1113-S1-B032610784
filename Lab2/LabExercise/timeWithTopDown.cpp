#include <iostream>
using namespace std;

void displayTime(double timeC) {
	cout << "The time taken is " << timeC << endl; //display area
}

double calculateTime(double h) {
	double time; //declare variable
	time = sqrt(2 * h / 32.2); //calculate the time
	return time; //return the result
}

double getHeight() {
	double ht; //declare variable
	cout << "Enter height (ft) : "; //instruction to user
	cin >> ht; //receive the input
	return ht; //return the input value
}

int main() {
	double height;
	double time;
	// Call getHeight function
	//THEN keep the return value in variable height
	height = getHeight();

	//Call calculateTime function that receive height
	// THEN keep the return value in variable time
	time = calculateTime(height);

	//Call displayTime function that receive time
	displayTime(time);
	return 0;
}