//Lab Program 5
//Data Structures CSC 2844 X01
//Preston Sullivan
//June 22, 2025
//Description: This program demonstrates a circular linked list.
//
//CircLinkedList.cpp (Implementation File)

#include "circLinkedList.h"
#include <string>

CircleList::CircleList()
	:cursor(NULL) {}

CircleList::~CircleList()
{
	while (!empty())
		remove();
}

bool CircleList::empty() const
{
	return cursor == NULL;
}

const Elem& CircleList::back() const
{
	return cursor->elem;
}

const Elem& CircleList::front() const
{
	return cursor->next->elem;
}

void CircleList::advance()
{
	cursor = cursor->next;
}

void CircleList::add(const Elem& e)
{
	CNode* v = new CNode;
	v->elem = e;
	if (cursor == NULL)
	{
		v->next = v;
		cursor = v;
	}
	else
	{
		v->next = cursor->next;
		cursor->next = v;
	}
}

void CircleList::remove()
{
	CNode* old = cursor->next;

	if (old == cursor)
	{
		cursor = NULL;
	}
	else
		cursor->next = old->next;
	delete old;
}

void CircleList::printList()
{
	if (!empty())
	{
		CNode* temp = cursor->next;
		CNode* front = cursor->next;

		cout << "Playlist is: ";

		cout << temp->elem << " ";
		temp = temp->next;

		while (temp != front)
		{
			cout << temp->elem << " ";
			temp = temp->next;
		}
		cout << endl << endl;
	}
	else
	{
		cout << "No songs available!" << endl;
	}
}