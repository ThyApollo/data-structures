//Program 2 - University Class Example
//Preston Sullivan
//June 9th, 2025
//CSC 2844 Data Structures
//Description: This program shows the iimplementation of a classes that are derived from another another class.
//
//Program2.cpp - Drive File

#include <iostream>
#include <string>
#include "Person.h"
using namespace std;

int main()
{
	Instructor firstInstructor("Mr. Howard", "234432", "Computer Science");
	//Instructor object

	Student firstStudent("Preston Sullivan", "234123", "English", 2020);
	//Student object

	firstInstructor.print();
	cout << "\n";
	firstStudent.print();

	return 0;
	system("PAUSE");
}