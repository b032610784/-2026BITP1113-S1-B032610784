#include <iostream>
using namespace std;

int main() {
    double length; // declare variable
    int type = 0;

    cout << "Enter the rejected length (cm) : "; // instruction to user
    cin >> length; // read input

    if (length > 0) { // input validation
        if (length <= 30) { // selection; 1st choice
            type = 1;
        }
        else if (length > 30 && length <= 50) { // selection; 2nd choice
            type = 2;
        }
        else if (length > 50 && length <= 70) { // selection; 3rd choice
            type = 3;
        }
        else { // selection; last choice
            type = 4;
        }

        cout << "Type " << type << endl;

        switch (type) {
        case 1:
            cout << "Approved to export.\n";
            break;
        case 2:
            cout << "Repair material.\n";
            break;
        case 3:
            cout << "Open selling.\n";
            break;
        case 4:
            cout << "Recycle to community.\n";
            break;
        }
    }
    else { // message if invalid input
        cout << "Invalid length.\n";
    }

    return 0;
}