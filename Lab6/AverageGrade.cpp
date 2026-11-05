#include <iostream>
using namespace std;

// TYPE 1: No arguments, no return value
void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
    cout << "-----------------------------------" << endl;
    cout << "-----------------------------------" << endl;
}

// TYPE 2: No arguments, with a return value
double getValidScore() {
    double score;
    while (true) {
        cout << "Enter score: ";
        cin >> score;

        // Validation check for score boundary (0 to 100)
        if (score >= 0 && score <= 100) {
            return score; // Returns valid score and exits the loop
        }
        cout << "!!! INVALID SCORE" << endl;
    }
}

// TYPE 3: With arguments, with a return value
char determineGrade(double average) {
    if (average >= 80 && average <= 100) {
        return 'A';
    }
    else if (average >= 65) {
        return 'B';
    }
    else if (average >= 50) {
        return 'C';
    }
    else if (average >= 40) {
        return 'D';
    }
    else {
        return 'F';
    }
}

//TYPE 4: With arguments, no return value
void displayResults(double average, char grade) {
    cout << "The average score is " << average << endl;
    cout << "The average grade is " << grade << endl;
    cout << "-----------------------------------" << endl;
    cout << "-----------------------------------" << endl;
}

int main() {
    // Call Type 1 Function
    displayHeader();
    double totalScore = 0;

    // Loop to get exactly 5 valid scores
    for (int i = 0; i < 5; i++) {
        // Call Type 2 Function
        totalScore += getValidScore();
    }

    // Calculate the average
    double averageScore = totalScore / 5;

    // Call Type 3 Function
    char averageGrade = determineGrade(averageScore);

    // Call Type 4 Function
    displayResults(averageScore, averageGrade);
    return 0;
}