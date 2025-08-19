#include <iostream>
#include <string>
using namespace std;

// Function to convert letter grades to grade points
double getPoints(string g) {
    if (g == "A" || g == "a") return 4.0;
    if (g == "A-" || g == "a-") return 3.7;
    if (g == "B+" || g == "b+") return 3.3;
    if (g == "B" || g == "b") return 3.0;
    if (g == "B-" || g == "b-") return 2.7;
    if (g == "C+" || g == "c+") return 2.3;
    if (g == "C" || g == "c") return 2.0;
    if (g == "C-" || g == "c-") return 1.7;
    if (g == "D+" || g == "d+") return 1.3;
    if (g == "D" || g == "d") return 1.0;
    if (g == "F" || g == "f") return 0.0;
    return -1.0;
}

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    string grade[50]; 
    int credit[50];
    double totalPoints = 0;
    int totalCredits = 0;

    for (int i = 0; i < n; i++) {
        cout << "\nCourse " << i+1 << " credit hours: ";
        cin >> credit[i];

        cout << "Course " << i+1 << " grade: ";
        cin >> grade[i];

        double gp = getPoints(grade[i]);
        while (gp == -1) {
            cout << "Invalid grade, enter again: ";
            cin >> grade[i];
            gp = getPoints(grade[i]);
        }

        totalPoints += gp * credit[i];
        totalCredits += credit[i];
    }

    double cgpa = 0;
    if (totalCredits > 0) {
        cgpa = totalPoints / totalCredits;
    }

    cout << "\n--- Results ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Course " << i+1 << ": " << grade[i] << " (Credits " << credit[i] << ")\n";
    }
    cout << "Total Credits = " << totalCredits << endl;
    cout << "Total Points = " << totalPoints << endl;
    cout << "CGPA = " << cgpa << endl;

    return 0;
}