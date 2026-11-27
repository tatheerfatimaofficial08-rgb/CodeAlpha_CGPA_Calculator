
#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;

int main()
{
    int numCourses = 0;
    int totalCredits = 0;
    double totalGradePoints = 0;

    // Input number of courses
    cout << "========== CGPA CALCULATOR ==========" << endl;
    cout << "Enter number of courses: ";
    cin >> numCourses;

    // Validate number of courses
    while (numCourses <= 0)
    {
        cout << "Please enter a valid number of courses: ";
        cin >> numCourses;
    }

    // Store course information
    vector<double> grades(numCourses);
    vector<int> creditHours(numCourses);

    // Input course details
    for (int i = 0; i < numCourses; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter grade (0.0 - 4.0): ";
        cin >> grades[i];

        while (grades[i] < 0 || grades[i] > 4.0)
        {
            cout << "Invalid grade. Enter grade between 0 and 4: ";
            cin >> grades[i];
        }

        cout << "Enter credit hours: ";
        cin >> creditHours[i];

        while (creditHours[i] <= 0)
        {
            cout << "Invalid credit hours. Enter again: ";
            cin >> creditHours[i];
        }

        // Calculate grade points
        double gradePoints = grades[i] * creditHours[i];

        totalCredits += creditHours[i];
        totalGradePoints += gradePoints;
    }

    // Calculate semester GPA
    double semesterGPA = totalGradePoints / totalCredits;

    // Input previous academic record
    double previousCGPA = 0;
    int previousCredits = 0;

    cout << "\n========== PREVIOUS SEMESTER RECORD ==========" << endl;

    cout << "Enter previous CGPA (0 if first semester): ";
    cin >> previousCGPA;

    while (previousCGPA < 0 || previousCGPA > 4.0)
    {
        cout << "Enter a valid CGPA between 0 and 4: ";
        cin >> previousCGPA;
    }

    cout << "Enter previously completed credit hours: ";
    cin >> previousCredits;

    while (previousCredits < 0)
    {
        cout << "Credit hours cannot be negative. Enter again: ";
        cin >> previousCredits;
    }

    // Calculate overall CGPA
    double overallCGPA;

    double cumulativeGradePoints =
        (previousCGPA * previousCredits) + totalGradePoints;

    int cumulativeCredits = previousCredits + totalCredits;

    overallCGPA = cumulativeGradePoints / cumulativeCredits;

    // Display course details
    cout << fixed << setprecision(2);

    cout << "\n========== COURSE DETAILS ==========" << endl;

    cout << "Course\tGrade\tCredits\tGrade Points" << endl;

    for (int i = 0; i < numCourses; i++)
    {
        cout << i + 1 << "\t"
             << grades[i] << "\t"
             << creditHours[i] << "\t"
             << grades[i] * creditHours[i] << endl;
    }

    // Display semester results
    cout << "\n========== SEMESTER RESULTS ==========" << endl;

    cout << "Total Credit Hours: " << totalCredits << endl;
    cout << "Total Grade Points: " << totalGradePoints << endl;
    cout << "Semester GPA: " << semesterGPA << endl;

    // Display overall results
    cout << "\n========== OVERALL RESULTS ==========" << endl;

    cout << "Previous CGPA: " << previousCGPA << endl;
    cout << "Previous Credits: " << previousCredits << endl;
    cout << "Cumulative Credits: " << cumulativeCredits << endl;
    cout << "Overall CGPA: " << overallCGPA << endl;

    cout << "\nThank you for using CGPA Calculator!" << endl;

    return 0;
}
