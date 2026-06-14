//Program 2 - University Class Example
//Preston Sullivan
//June 9th, 2025
//CSC 2844 Data Structures
//Description: This program shows the implementation of a classes that are derived from another class.
//
//Person.h - Header File

#include <string>
using namespace std;


class Person {
private:							//access specifer
	string name;						//name of general person
	string idNum;						//ID of general person
public:								//access specifer
	virtual void print();
	string getName();					//getter functions
	string getIdNum();
	void setName(string);				//setter functions
	void setIdNum(string);
	Person(string, string);				//overloaded constructor
};

class Student : public Person {
private:
	string major;						//student's major
	int gradYear;						//student's graduation year
public:
	virtual void print();
	void setMajor(string newMajor);
	void setGradYear(int year);
	string getMajor();
	int getGradYear();
	Student(string, string, string, int);
};

class Instructor : public Person {
private:
	string subject;						//instructor's subject taught
public:
	virtual void print();
	void setSubject(string);
	string getSubject();
	Instructor(string, string, string);
};