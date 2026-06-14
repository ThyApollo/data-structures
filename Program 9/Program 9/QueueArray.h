//Program 9 - QueueArray
//Preston Sullivan
//July 6, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates a queue using a circular array.
//QueueArray.h - Header File

typedef int E;

class ArrayQueue
{
	enum { DEF_CAPACITY = 5 };

public:
	ArrayQueue(int cap = DEF_CAPACITY);
	int size() const;
	bool empty() const;
	const E& front()const;
	void enqueue(const E& e);
	void dequeue();
	void printQueue();

private:
	E* Q; //Queue for a circular array
	int capacity; //how much it could hold in general
	int f; //stores index of front of the queue
	int r; //stores index of rear of the queue
	int n; //number of elements in the queue
};