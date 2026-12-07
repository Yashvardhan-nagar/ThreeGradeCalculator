#include <iostream>
#include <iomanip>
#include <limits>
#include <string>

using namespace std;

double readValidMark(int markNumber) {
    double mark;

    while (true) {
        cout << "Enter mark " << markNumber << " (0-100): ";

        if (cin >> mark && mark >= 0.0 && mark <= 100.0) {
            return mark;
        }

        cout << "Invalid input! Please enter a number between 0 and 100.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

char calculateGrade(double average) {
    if (average >= 90.0) {
        return 'A';
    } else if (average >= 80.0) {
        return 'B';
    } else if (average >= 70.0) {
        return 'C';
    } else if (average >= 60.0) {
        return 'D';
    } else {
        return 'F';
    }
}

int main() {
    cout << "========================================\n";
    cout << "      Three-Mark Grade Calculator\n";
    cout << "========================================\n\n";

    double m1 = readValidMark(1);
    double m2 = readValidMark(2);
    double m3 = readValidMark(3);

    // Floating-point division using 3.0
    double average = (m1 + m2 + m3) / 3.0;
    char grade = calculateGrade(average);

    cout << "\n----------------------------------------\n";
    cout << fixed << setprecision(2);
    cout << "Marks   : " << m1 << ", " << m2 << ", " << m3 << "\n";
    cout << "Average : " << average << "\n";
    cout << "Grade   : " << grade << "\n";
    cout << "----------------------------------------\n";

    return 0;
}