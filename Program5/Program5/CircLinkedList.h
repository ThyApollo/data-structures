//Lab Program 5
//Data Structures CSC 2844 X01
//Preston Sullivan
//June 22, 2025
//Description: This program demonstrates a circular linked list.
//
//CircLinkedList.h (Header File)
#include <iostream>
using namespace std;
typedef string Elem;
class CNode
{
private:
	Elem elem;
	CNode* next;
	friend class CircleList;
};
class CircleList
{
public:
	CircleList();
	~CircleList();
	bool empty() const;
	const Elem& front() const;
	const Elem& back() const;
	void advance();
	void add(const Elem& e);
	void remove();
	void printList();
private:
	CNode* cursor;
};