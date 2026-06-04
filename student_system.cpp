#include <iostream>
#include <string>

using namespace std;

// Function to check if the student passed or failed
string checkResult(double average) {
    if (average >= 50.0) {
        return "PASSED";
    } else {
        return "FAILED";
    }
}

int main() {
    string studentName;
    double subject1, subject2, subject3;
    double total, average;
    char choice;

    do {
        cout << "\n=========================================" << endl;
        cout << "    Student Result Management System     " << endl;
        cout << "=========================================" << endl;

        cout << "Enter student's name: ";
        cin.ignore();
        getline(cin, studentName);

        cout << "Enter marks for Subject 1: ";
        cin >> subject1;
        cout << "Enter marks for Subject 2: ";
        cin >> subject2;
        cout << "Enter marks for Subject 3: ";
        cin >> subject3;

        // Calculations
        total = subject1 + subject2 + subject3;
        average = total / 3.0;

        // Displaying Results
        cout << "\n--- Student Report ---" << endl;
        cout << "Name: " << studentName << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Average Marks: " << average << endl;
        cout << "Status: " << checkResult(average) << endl;
        cout << "----------------------" << endl;

        cout << "\nDo you want to enter another student? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    cout << "\nExiting the system. Thank you!" << endl;

    return 0;
}
