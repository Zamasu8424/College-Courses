#pragma once
#ifndef COURSE_H
#define COURSE_H
#include "Student.h"
#include <vector>
#include <algorithm>
using namespace std;

class Course {
public:
	Course();
	Course(string name, vector<Student> roster);
	//Get Course name
	string GetCourseName();
	//Set course name
	void SetCourseName(string name);
	//Get student vector
	vector<Student> GetStudents();
	//add student to vector
	//void AddStudent(Student s);
	//bool Registered(int studentID);
	//void PrintRoster(int printOrder);
private:
	string courseName;
	vector<Student> Roster;

};

#endif