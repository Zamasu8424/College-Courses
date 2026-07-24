#include "Student.h"
#include <iostream>
#include <string>
using namespace std;

Student::Student() {
	FirstName = "none";
	LastName = "none";
	ID = 0;
	Enrolled = "No";
}

Student::Student(string firstname, string lastname, int id, string enrolled) {
	FirstName = firstname;
	LastName = lastname;
	ID = id;
	Enrolled = enrolled;
}

void Student::SetFirstName(string firstname) {
	FirstName = firstname;
}
void Student::SetLastName(string lastname) {
	LastName = lastname;
}
void Student::SetID(int id) {
	ID = id;
}

void Student::SetEnrollment(string enrolled) {
	Enrolled = enrolled;
}

string Student::GetFirstName() {
	return FirstName;
}
string Student::GetLastName() {
	return LastName;
}
int Student::GetID() {
	return ID;
}
string Student::GetEnrollment() {
	return Enrolled;
}
