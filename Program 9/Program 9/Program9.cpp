//Program 9 - QueueArray
//Preston Sullivan
//July 6, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates a queue using a circular array.
//Program9.cpp - Driver File

#include <iostream>
#include "QueueArray.h"

using namespace std;

int main()
{
	ArrayQueue A;
	A.enqueue(7);
	A.enqueue(13);
	A.enqueue(17);
	A.enqueue(20);
	A.enqueue(22);
	A.printQueue();

	A.enqueue(1);
	A.dequeue();
	A.dequeue();
	A.printQueue();
	cout << "The first in the list is " << A.front() << endl;

	A.enqueue(2); A.enqueue(4);
	A.printQueue();

	A.dequeue(); A.dequeue(); A.dequeue(); A.dequeue(); A.dequeue(); A.dequeue();
	A.printQueue();

	system("PAUSE");

	return 0;
}