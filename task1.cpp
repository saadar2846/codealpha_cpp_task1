#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

struct Course {
    string grade;
    int creditHours;
    double gradePoint;
};

double gradeToPoint(string grade) {
    if (grade == "A" || grade == "a") return 4.0;
    else if (grade == "B" || grade == "b") return 3.0;
    else if (grade == "C" || grade == "c") return 2.0;
    else if (grade == "D" || grade == "d") return 1.0;
    else return 0.0;
}

int main() {
    int numSemesters;
    cout << "Enter number of semesters: ";
    cin >> numSemesters;

    double overallCredits = 0, overallPoints = 0;

    for (int sem = 1; sem <= numSemesters; sem++) {
        int numCourses;
        cout << "\nSemester " << sem << " - Enter number of courses: ";
        cin >> numCourses;

        vector<Course> courses(numCourses);
        double totalCredits = 0, totalPoints = 0;

        for (int i = 0; i < numCourses; i++) {
            cout << "\nCourse " << i + 1 << ":\n";
            cout << "Enter grade (A, B, C, D, F): ";
            cin >> courses[i].grade;
            cout << "Enter credit hours: ";
            cin >> courses[i].creditHours;

            courses[i].gradePoint = gradeToPoint(courses[i].grade);
            totalCredits += courses[i].creditHours;
            totalPoints += courses[i].gradePoint * courses[i].creditHours;
        }

        double gpa = (totalCredits > 0) ? totalPoints / totalCredits : 0;
        overallCredits += totalCredits;
        overallPoints += totalPoints;

        cout << fixed << setprecision(2);
        cout << "\n--- Semester " << sem << " Details ---\n";
        for (int i = 0; i < numCourses; i++) {
            cout << "Course " << i + 1 << ": Grade " << courses[i].grade
                 << ", Credit Hours " << courses[i].creditHours
                 << ", Grade Points " << courses[i].gradePoint << endl;
        }
        cout << "Semester GPA: " << gpa << "\n";
    }

    double cgpa = (overallCredits > 0) ? overallPoints / overallCredits : 0;
    cout << "\n=== Final Result ===\n";
    cout << "Overall Credits: " << overallCredits << endl;
    cout << "Overall Grade Points: " << overallPoints << endl;
    cout << "Cumulative GPA (CGPA): " << cgpa << endl;

    return 0;
}
