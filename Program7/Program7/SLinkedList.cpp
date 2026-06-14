//Program 7
//Preston Sullivan
//June 29, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates the a stack using a linked list.
//
//SLinkedList.cpp - Implementation File

#include "SLinkedList.h"
#include <iostream>

//template <typename E>
SLinkedList::SLinkedList()
	: head(NULL) {}

//template <typename E>
SLinkedList::~SLinkedList()
{
	while (!empty()) removeFront();
}

//template <typename E>
bool SLinkedList::empty() const
{
	return head == NULL;
}

//template <typename E>
const Elem& SLinkedList::front() const
{
	return head->elem;
}

//template <typename E>
void SLinkedList::addFront(const Elem& e)
{
	SNode* v = new SNode;
	v->elem = e;
	v->next = head;
	head = v;
}

//template <typename E>
void SLinkedList::removeFront()
{
	SNode* old = head;
	head = old->next;
	delete old;
}

//template <typename E>
void SLinkedList::print()
{
	SNode* temp = head;

	if (!empty())
	{
		while (temp != NULL)
		{
			cout << temp->elem << " ";
			temp = temp->next;
		}
	}
	else
		cout << "No list available!" << endl;
}