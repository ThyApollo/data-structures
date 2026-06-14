//Lab Program 3
//Data Structures CSC 2844 X01
//Preston Sullivan
//June 14, 2025
//Description: FJFjfjfj
//
//StringLinkedList.h (Header File)

#include <string>
using namespace std;

class StringNode {
	//Creates a class for the individual nodes
private:
	string elem;				//contents of node
	StringNode* next;			//pointer to next node

	friend class StringLinkedList;
	//Allows StringLinkedList to have access to
	//StringNode
};

class StringLinkedList {
	//Creates a class for a linked list
public:
	StringLinkedList();
	~StringLinkedList();
	bool empty() const;
	const string& front() const;
	void addFront(const string& e);
	void removeFront();
	void print();
private:
	StringNode* head;			//head of the linked list
};