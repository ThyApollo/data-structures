//Program 2 - University Class Example
//Preston Sullivan
//June 9th, 2025
//CSC 2844 Data Structures
//Description: This program shows the implementation of a classes that are derived from another class
//
//Person.cpp - Implementation File

#include "person.h"
#include <iostream>
#include <string>
using namespace std;

Person::Person(string newName, string newIdNum)
//Constructor for Person class
	:name(newName), idNum(newIdNum){}

void Person::print()
//Prints information for Person class
{
	cout << "Name: " << name << "\n";
	cout << "IDNum: " << idNum << "\n";
}

void Person::setName(string newName)
//Setter for name variable in Person class
{
	name = newName;
}

void Person::setIdNum(string newIdNum)
//Setter for idNum variable in Person class
{
	idNum = newIdNum;
}

string Person::getIdNum()
//Getter for idNum variable in Person class
{
	return idNum;
}

string Person::getName()
//Getter for name variable in Person class
{
	return name;
}

Student::Student(string newName, string newIdNum, string newMajor, int newYear)
	:Person(newName, newIdNum),
	major(newMajor),
	gradYear(newYear) {}
//Constructor for Student class

void Student::setMajor(string newMajor)
//Setter for major variable in Student class
{
	major = newMajor;
}

void Student::setGradYear(int year)
//Setter for gradYear variable in Student class
{
	gradYear = year;
}

string Student::getMajor()
//Getter for major variable in Student class
{
	return major;
}

int Student::getGradYear()
//Getter for gradYear variable in Student class
{
	return gradYear;
}

void Student::print()
//Prints information for Student class
{
	Person::print();
	cout << "Major: " << major << "\n";
	cout << "Year: " << gradYear << "\n";
}

Instructor::Instructor(string newName, string newIdNum, string newSubject)
	:Person(newName, newIdNum),
	subject(newSubject) {}
//Constructor for Instructor class

void Instructor::print()
//Prints information for Instructor class
{
	Person::print();
	cout << "Subject: " << subject << "\n";
}

void Instructor::setSubject(string newSubject)
//Setter for subject variable in Instructor class
{
	subject = newSubject;
}

string Instructor::getSubject()
//Getter for subject variable in Instructor class
{
	return subject;
}