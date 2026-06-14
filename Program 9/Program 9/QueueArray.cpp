//Program 9 - QueueArray
//Preston Sullivan
//July 6, 2025
//CSC 2844 Data Structures
//Description: This program demonstrates a queue using a circular array.
//QueueArray.cpp - Driver File

#include <iostream>
#include "QueueArray.h"

using namespace std;

ArrayQueue::ArrayQueue(int cap)
{
	Q = new E[cap];
	capacity = cap;
	n = 0;
	f = r = 0;
}

int ArrayQueue::size()const
{
	return n;
}

void ArrayQueue::enqueue(const E& e)
{
	if (size() == capacity)
		cout << "Queue is already full!" << endl;
	else
	{
		Q[r] = e;
		r = (r + 1) % capacity;
		n = n + 1;
	}
}

bool ArrayQueue::empty() const
{
	return (n == 0);
}

void ArrayQueue::dequeue()
{
	if (empty())
		cout << "Cannor remove for Queue because it is empty." << endl;
	else
	{
		f = (f + 1) % capacity;
		n = n - 1;
	}
}

const E& ArrayQueue::front() const
{
	if (empty())
	{
		cout << "Queue is empty." << endl;
		return 0;
	}
	else
		return Q[f];
}

void ArrayQueue::printQueue()
{
	int count = 0;
	int temp = f;
	while (count != n)
	{
		cout << Q[temp] << " ";
		count++;
		temp = (temp + 1) % capacity;
	}
	cout << endl;
}