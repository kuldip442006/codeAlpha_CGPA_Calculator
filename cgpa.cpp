#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main() {
    int numCourses;
    double totalCredits = 0, totalGradePoints = 0;

    cout << "Enter number of courses: ";
    cin >> numCourses;

    vector<string> grades(numCourses);
    vector<double> credits(numCourses);

    for (int i = 0; i < numCourses; i++) {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter Grade (O, A+, A, B+, B, C, P, F): ";
        cin >> grades[i];

        cout << "Enter Credit Hours: ";
        cin >> credits[i];

        double gradePoint = 0;

        if (grades[i] == "O")
            gradePoint = 10;
        else if (grades[i] == "A+")
            gradePoint = 9;
        else if (grades[i] == "A")
            gradePoint = 8;
        else if (grades[i] == "B+")
            gradePoint = 7;
        else if (grades[i] == "B")
            gradePoint = 6;
        else if (grades[i] == "C")
            gradePoint = 5;
        else if (grades[i] == "P")
            gradePoint = 4;
        else
            gradePoint = 0;

        totalCredits += credits[i];
        totalGradePoints += gradePoint * credits[i];
    }

    double cgpa = totalGradePoints / totalCredits;

    cout << "\n----- Course Details -----\n";
    for (int i = 0; i < numCourses; i++) {
        cout << "Course " << i + 1
             << " | Grade: " << grades[i]
             << " | Credits: " << credits[i] << endl;
    }

    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << fixed << setprecision(2);
    cout << "CGPA: " << cgpa << endl;

    return 0;
}