//Program 7
//Preston Sullivan
//June 29, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates the a stack using a linked list.
//
//LinkedStack.h - Header File

#include "SLinkedList.h"

class LinkedStack
{
public:
	LinkedStack();
	int size() const;
	bool empty() const;
	const Elem& top();
	void push(const Elem& e);
	void pop();
private:
	SLinkedList S;
	int n;
};