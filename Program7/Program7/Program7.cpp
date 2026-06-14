//Program 7
//Preston Sullivan
//June 29, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates the a stack using a linked list.
//
//Program7.cpp - Driver File

#include "LinkedStack.h"
#include <iostream>

int main()
{
	LinkedStack B; 

	B.push("Joe");

	if (!B.empty())
		cout << B.top() << endl;
	else
		cout << "Nothing to print from an empty stack!" << endl;

	B.push("Alice");
	B.push("Destiny");
	B.push("Josh");
	B.push("Nicholas");

	if (!B.empty())
		cout << B.top() << endl;
	else
		cout << "Nothing to print from an empty stack!" << endl;

	B.pop();
	B.pop();
	B.pop();

	if (!B.empty())
		cout << B.top() << endl;
	else
		cout << "Nothing to print from an empty stack!" << endl;

	return 0;
}
