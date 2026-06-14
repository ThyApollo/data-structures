//Lab Program 3
//Data Structures CSC 2844 X01
//Preston Sullivan
//June 14, 2025
//Description: FJFjfjfj
//
//Program3.cpp (Driver File)

#include "StringLinkedList.h"
#include <iostream>
using namespace std;

int main()
{
	StringLinkedList example1;		//New linked list

	example1.addFront("5 ");
	//stores a 5
	example1.addFront("7 ");
	//stores a 7 5
	example1.addFront("1 ");
	//stores a 1 7 5
	example1.addFront("3 ");
	//stores a 3 1 7 5
	example1.print();
	//outpus 3 1 7 5
	cout << "\n" << "\n";
	example1.removeFront();
	//stores a 1 7 5
	example1.print();
	//outpus 1 7 5

	return 0;
}