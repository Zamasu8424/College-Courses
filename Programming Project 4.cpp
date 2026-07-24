#include <iostream>
#include <stdexcept>
#include <vector>
#include <algorithm>
#include <iomanip>
#include "Student.h"
#include "Course.h"
using namespace std;



void Menu() {
	cout << "Please select what you would like to view\n";
	cout << endl;
	cout << setw(15) << "Menu" << endl;
	cout << setfill('-') << setw(30) << "" << endl;
	cout << "1. Courses" << endl;
	cout << "2. Student Data" << endl;
	cout << "3. Exit" << endl;
	cout << endl;
}

void valid_menu_input(string user_Selection) {
	if ((user_Selection != "1") && (user_Selection != "2") && (user_Selection != "3")) {
		throw runtime_error("Not an available option");
	}
}

bool isNumber(string& s) {
	for (char c : s) {
		if (!isdigit(c)) {
			return false;
		}
		return true;
	}
}
void valid_student_input(string user_Selection) {
	if (isNumber(user_Selection)) {
		if ((user_Selection != "1") && (user_Selection != "2")) {
			throw runtime_error("Not an available option");
			cout << endl;
		}
	}
}
void valid_course_input(string user_Selection) {
	if (isNumber(user_Selection)) {
		if ((user_Selection != "1") && (user_Selection != "2") && (user_Selection != "3")) {
			throw runtime_error("Not an available option");
			cout << endl;
		}
	}
}
bool compareByID(Student& s1, Student& s2) {
	return s1.GetID() < s2.GetID();
}

int main()
{
	bool End;
	string user_Selection;
	vector<Student> StudentIDs;
	vector<Course> Courses;
	vector<Student>Roster;
	int StudentID;
	int user_main_Selection;
	string LastName;
	string FirstName;
	string Enrolled;
	string CourseName;
	string Selected_Course;
	int Selected_Student;

	End = false;

	while (End == false) {
		Menu();
		cin >> user_Selection;
		try {
			valid_menu_input(user_Selection);
			//Courses
			if (user_Selection == "1") {
				cout << endl;
				cout << "Below is a list of available courses" << endl;
				cout << endl;
				cout << setw(15) << "Courses" << endl;
				cout << setfill('-') << setw(30) << "" << endl;
				cout << endl;
				//FIX ME: Display the available courses
				for (int i = 0; i < Courses.size(); i++) {
					cout << (i + 1) << ". " << Courses[i].GetCourseName() << endl;
				}
				cout << endl;
				cout << endl;
				cout << endl;
				cout << "What would you like to do" << endl;
				cout << setfill('-') << setw(45) << "" << endl;
				cout << "1. Add Student to a Course" << endl;
				cout << "2. Add a Course" << endl;
				cout << "3. Return to Menu" << endl;
				cin >> user_Selection;
				valid_course_input(user_Selection);
				if (user_Selection == "1") {
					//Do this
					cin.ignore();
					cout << endl;
					cout << "Select the Course you would like to add a student to" << endl;
					cout << endl;
					cout << setw(15) << "Courses" << endl;
					cout << setfill('-') << setw(30) << "" << endl;
					cout << endl;
					//FIX ME: Display the available courses
					for (int i = 0; i < Courses.size(); i++) {
						cout << (i+1) << ". " << Courses[i].GetCourseName() << endl;
					}
					cout << endl;
					cout << endl;
					cout << endl;
					cin >> user_main_Selection;
					if ((user_main_Selection < 1) || (user_main_Selection > Courses.size())) {
						throw runtime_error("Not an available option");
						cout << endl;
					}
					else {
						Selected_Course = Courses[user_main_Selection - 1].GetCourseName();
						cout << "Please select the Student you would like to add" << endl;
						cout << endl;
						cout << setfill(' ') << setw(7) << "#";
						cout << setw(17) << "Last Name";
						cout << setw(21) << "First Name";
						cout << setw(26) << "College Enrolled" << endl;
						cout << setfill('-') << setw(75) << "" << endl;
						sort(StudentIDs.begin(), StudentIDs.end(), compareByID);
						for (int i = 0; i < StudentIDs.size(); i++) {
							cout << setfill(' ') << setw(7) << (i + 1) << ". ";
							cout << setw(12) << StudentIDs[i].GetLastName();
							cout << setw(21) << StudentIDs[i].GetFirstName();
							cout << setw(24) << StudentIDs[i].GetEnrollment() << endl;
						}
						cout << endl;
						cout << endl;
						cout << endl;
						cin.ignore();
						cin >> user_main_Selection;
						//Selected_Student = StudentIDs[user_main_Selection + 1];
						//Roster.push_back();





					}
					
				}
				else if (user_Selection == "2") {
					cout << endl;
					cout << "Please enter the name of the new Course" << endl;
					cout << endl;
					cin.ignore();
					getline(cin, CourseName);
					Course newCourse = Course(CourseName, Roster);
					Courses.push_back(newCourse);
					
				}
				else {
					cout << endl;
				}
			}
			//Student Info
			else if (user_Selection == "2") {
				cout << endl;
				cout << "Here is a list of all Students currently attending college" << endl;
				cout << endl;
				cout << setfill(' ') << setw(7) << "ID";
				cout << setw(17) << "Last Name";
				cout << setw(21) << "First Name";
				cout << setw(26) << "College Enrolled" << endl;
				cout << setfill('-') << setw(75) << "" << endl;
				sort(StudentIDs.begin(), StudentIDs.end(), compareByID);
				for (int i = 0; i < StudentIDs.size(); i++) {
					cout << setfill (' ') << setw(7) << StudentIDs[i].GetID();
					cout << setw(12) << StudentIDs[i].GetLastName();
					cout << setw(21) << StudentIDs[i].GetFirstName();
					cout << setw(24) << StudentIDs[i].GetEnrollment() << endl;
				}
				cout << endl;
				cout << endl;
				cout << endl;
				cout << "Don't see the Student you're looking for? Try:" << endl;
				cout << setfill('-') << setw(50) << "" << endl;
				cout << "1. Add a Student" << endl;
				cout << "2. Return to Menu" << endl;
				cout << endl;
				cin >> user_Selection;
				valid_student_input(user_Selection);
				if (user_Selection == "1") {
					cout << endl;
					cout << "Please enter the ID of the new Student" << endl;
					cin >> StudentID;
					//Check for Valid ID
					cout << "Please enter the last name of the new Student" << endl;
					cin >> LastName;
					//Check for valid name
					cout << "Please enter the first name of the new Student" << endl;
					cin >> FirstName;
					//Check for valid name
					Enrolled = "Yes";
					Student newStudent = Student(FirstName, LastName, StudentID, Enrolled);
					StudentIDs.push_back(newStudent);
					
				}
				else {
					cout << endl;
				}
			}
			//End Program
			else if (user_Selection == "3") {
				cout << endl;
				cout << "Have a good day" << endl;
				End = true;
			}
		}
		catch (runtime_error& excpt) {
			cout << "Error: " << excpt.what() << endl;
		}
	}
}
