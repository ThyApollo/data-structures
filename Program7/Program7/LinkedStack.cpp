//Program 7
//Preston Sullivan
//June 29, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates the a stack using a linked list.
//
//LinkedStack.cpp - Implementation File

#include <iostream>
#include "LinkedStack.h"

LinkedStack::LinkedStack()
	:S(), n(0) {}

int LinkedStack::size() const
{
	return n;
}

bool LinkedStack::empty() const
{
	return n == 0;
}

const Elem& LinkedStack::top()
{
	return S.front();
}

void LinkedStack::push(const Elem& e)
{
	++n;
	S.addFront(e);
}

void LinkedStack::pop()
{
	if (empty())
		cout << "Can't pop from empty stack" << endl;
	else
	{
		--n;
		S.removeFront();
	}
}