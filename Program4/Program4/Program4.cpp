//Program 4 - Template Linked List
//Preston Sullivan
//June 15, 2025
//CSC2844 X01
//Description:
//
//Program4.cpp (driver)

#include "SLinkedList.h"
#include <iostream>

using namespace std;

int main()
{
	SLinkedList<int> a;					//First templated linked list
	a.addFront(1);
	a.addFront(2);
	a.addFront(3);
	a.addFront(4);
	cout << endl;
	a.removeFront();
	a.print();
	cout << endl;

	SLinkedList<string> b;				//Second templated linked list
	b.addFront("MSP");
	b.addFront("ATL");
	b.addFront("BOS");
	b.addFront("MEM");
	cout << endl;
	b.removeFront();
	b.print();
	cout << endl;

	return 0;
}
