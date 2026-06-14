//This is the driver file (Program 10.cpp)
//
//Program 10 - Binary Search Tree
//Preston Sullivan
//July 13th, 2025
//CSC 2844 - X01
//Description: This program explores different ways to traverse a
// binary search tree.

#include "BST.h"
#include <iostream>

using namespace std;

int main()
{
	cout << "This program allows the user to enter numbers into a BST." << endl;
	cout << "It then prints the numbers of the tree in a specific order." << endl;

	BST myTree; //The new binary search tree

	cout << "Enter in 7 numbers: \n";
	for (int i = 1; i <= 7; i++)
	{
		int x; //value added to the tree
		cin >> x;
		myTree.insert(x);
	}

	cout << "This is the pre-order traversal:" << endl;
	myTree.showPreOrder();
	cout << endl << "This is the in-order traversal:" << endl;
	myTree.showInOrder();
	cout << endl << "This is the post-order traversal:" << endl;
	myTree.showPostOrder();
	cout << endl;

	return 0;
}