//Lab Program 3
//Data Structures CSC 2844 X01
//Preston Sullivan
//June 14, 2025
//Description: FJFjfjfj
//
//StringLinkedList.cpp (Implementation File)

#include <iostream>
#include "StringLinkedList.h"
using namespace std;

StringLinkedList::StringLinkedList()
//Leave comments on all functions
	: head(NULL) {}

StringLinkedList::~StringLinkedList()
//
{
	while (!empty())
		removeFront();
}

void StringLinkedList::removeFront()
//
{
	StringNode* examp = head;	//creates a new node
								//and points it at what
								//head points to
	head = head->next;			//reassign head to be the
								//next node
	delete examp;				//delete the first node
}

bool StringLinkedList::empty() const
//
{
	return head == NULL;
}

const string& StringLinkedList::front() const
//
{
	return head->elem;
}

void StringLinkedList::addFront(const string& e)
//
{
	StringNode* add = new StringNode;
	add->elem = e;
	add->next = head;
	head = add;
}

void StringLinkedList::print()
//
{
	StringNode* position = head;

	while (position != nullptr)
	{
		cout << "\n" << position->elem << "\n";
		position = position->next;
	}
}