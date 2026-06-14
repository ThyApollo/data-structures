//Program 4 - Template Linked List
//Preston Sullivan
//June 15, 2025
//CSC2844 X01
//Description:
//
//SLinkedList.cpp (implementation file)

#include "SLinkedList.h"
#include <iostream>

using namespace std;

template <typename E>
SLinkedList<E>::SLinkedList()
	: head(NULL) {}
//Leave comments on all functions

template <typename E>
SLinkedList<E>::~SLinkedList()
//
{
	while (!empty()) removeFront();
}

template <typename E>
bool SLinkedList<E>::empty() const
//
{
	return head == NULL;
}

template <typename E>
const E& SLinkedList<E>::front() const
//
{
	return head->elem;
}

template <typename E>
void SLinkedList<E>::addFront(const E& e)
//
{
	SNode<E>* v = new SNode<E>;
	v->elem = e;
	v->next = head;
	head = v;
}

template <typename E>
void SLinkedList<E>::removeFront()
//
{
	SNode<E>* old = head;
	head = old->next;
	delete old;
}

template <typename E>
void SLinkedList<E>::print()
//
{
	SNode<E>* temp = head;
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