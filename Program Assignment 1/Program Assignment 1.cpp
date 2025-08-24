// Program Assignment 1.cpp 


#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// gets the name of a student
string getName();

// gets the name of three assignments using an array of strings
void getAssignments(string[]);

// get the grade of 3 assignments as integers
void getGrades(double[]);

// calculates the average of the 3 assignments as a double
double calcAverage(double[]);


int main()
{
    // variables
    string studentName;
    string assignments[3];
    // string assignmentNames;
    double grades[3];
    double gradeAvg;

    studentName = getName();

    // get names of the assignments
    getAssignments(assignments);
    getGrades(grades);

    gradeAvg = calcAverage(grades);


    // displays the name of the student with their average to one deicmal place
    // displays the names and grade of the assignments neatly as a table
    
    cout << fixed << setprecision(1);
    cout << "\nThe Average for " << studentName << " is: " << gradeAvg << endl;
    cout << "\nHere are your grades: " << endl;
    cout << fixed << setprecision(0);
    cout << right << setw(20) << assignments[0] << ": "<< left << setw(10) << grades[0] << endl;
    cout << right << setw(20) << assignments [1] << ": " << left << setw(10) << grades[1] << endl;
    cout << right << setw(20) << assignments[2] << ": " << left << setw(10) << grades[2] << endl;
    cout << "Thank you for playing." << endl;
}

string getName()
{
   // For the student name you should use one string variable and
   // then use getline to capture the data.
    string name;
    cout << "Enter the student first and last name: "; 
    getline(cin, name);
    return name;
}

void getAssignments(string assignments[3])
{
    cout << "Enter the 1st assignment name: ";
    getline(cin, assignments[0]);
    cout << "Enter the 2nd assignment name: ";
    getline(cin, assignments[1]);
    cout << "Enter the 3rd assignment name: ";
    getline(cin, assignments[2]);

}

void getGrades(double gr[])
{
    cout << "Enter the 1st assignment grade: ";
    cin >> gr[0];
    cout << "Enter the 2nd assignment grade: "; 
    cin >> gr[1];
    cout << "Enter the 3rd assignment grade: ";
    cin >> gr[2];

}

double calcAverage(double grades[3])
{
    double gradeAvg;
    gradeAvg = (grades[0] + grades[1] + grades[2]) / 3;
    return gradeAvg;
}