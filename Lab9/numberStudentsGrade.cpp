#include <iostream>
using namespace std;

const int GRADE = 5;

int main() {
    // Create Parallel Arrays
    // to link the grade letter and the number of students
    char grade[GRADE] = { 'A', 'B', 'C', 'D', 'E' }; // declare and initialise 1D char array
    int students[GRADE];                              // declare 1D int array to store number of students

    // Input number of students for each grade
    for (int i = 0; i < GRADE; i++) {
        cout << "Enter number of grade " << grade[i] << " students: ";
        cin >> students[i]; // receive number of students
    }

    cout << endl;

    // Display graph showing number of students based on grade
    cout << "-----GRAPH: NUMBER OF STUDENTS BASED ON GRADE-----\n";
    for (int i = 0; i < GRADE; i++) {
        cout << "Grade " << grade[i] << " | "; // display grade label

        // print asterisks corresponding to the number of students
        for (int j = 0; j < students[i]; j++) {
            cout << "* ";
        }

        cout << students[i] << endl; // display the total count at the end of the bar
    }

    return 0;
}