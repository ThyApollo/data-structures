//Program 7
//Preston Sullivan
//June 29, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates the a stack using a linked list.
//
//SLinkedList.h - Header File

#include <string>

using namespace std;

typedef string Elem;


//<typename E>
class SNode {
private:
	Elem elem;
	SNode* next;
	/*template <typename E>*/ friend class SLinkedList;
};

//template<typename E>
class SLinkedList
{
public:
	SLinkedList();
	~SLinkedList();
	bool empty() const;
	const Elem& front() const;
	void addFront(const Elem& e);
	void removeFront();
	void print();
private:
	SNode* head;
};