#pragma once
#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student {
public:
	Student();
	Student(string firstname, string lastname, int id, string enrolled);

	void SetFirstName(string firstname);
	void SetLastName(string lastname);
	void SetID(int id);
	void SetEnrollment(string enrolled);

	string GetFirstName();
	string GetLastName();
	int GetID();
	string GetEnrollment();
private:
	string FirstName;
	string LastName;
	int ID;
	string Enrolled;
};

#endif