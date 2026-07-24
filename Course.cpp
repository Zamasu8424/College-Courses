#include "Course.h"
#include "Student.h"
#include <iostream>
#include <vector>

using namespace std;

Course::Course() {
    courseName = "none";
    vector<Student> roster;
}

Course::Course(string name, vector<Student> roster) {
    courseName = name;
    Roster = roster;
}

void Course::SetCourseName(string name) {
    courseName = name;
}
string Course::GetCourseName() {
    return courseName;
}

/*void Course::AddStudent(Student student) {
    StudentIDs.push_back(student);
}

bool Course::Registered(int sID) {
    for (int i = 0; i < StudentIDs.size(); i++) {
        if (sID == StudentIDs.at(i).Student::GetID()) {
            return true;
        }
    }
    return false;
}

//Methods to sort the vector
bool compareByName(Student& s1, Student& s2) {
    return s1.GetLastName() < s2.GetLastName();
}
bool compareByID(Student& s1, Student& s2) {
    return s1.GetID() < s2.GetID();
}

//Determine the print order
void Course::PrintRoster(int printOrder) {
    if ((printOrder != 0) && (printOrder != 1)) {
        throw runtime_error("Invalid number");
    }
    if (printOrder == 0) {
        sort(StudentIDs.begin(), StudentIDs.end(), compareByName);
        for (int i = 0; i < StudentIDs.size(); i++) {
            cout << StudentIDs[i].GetID() << ": " << StudentIDs[i].GetLastName() << ", " << StudentIDs[i].GetFirstName() << endl;
        }
    }
    if (printOrder == 1) {
        sort(StudentIDs.begin(), StudentIDs.end(), compareByID);
        for (int i = 0; i < StudentIDs.size(); i++) {
            cout << StudentIDs[i].GetID() << ": " << StudentIDs[i].GetLastName() << ", " << StudentIDs[i].GetFirstName() << endl;
        }
    }
}
*/