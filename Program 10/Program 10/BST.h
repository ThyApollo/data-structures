// This is the header file(BST.h)
//
//Program 10 - Binary Search Tree
//Preston Sullivan
//July 13th, 2025
//CSC 2844 - X01
//Description: This program explores different ways to traverse a
// binary search tree.

#include <iostream>

class TreeNode
{
public:
	int value; //value stored at the node
	TreeNode* leftChild; //pointer to left child
	TreeNode* rightChild; //pointer to the right child

	TreeNode(int newValue, TreeNode* left1 = NULL, TreeNode* right1 = NULL)
	{
		value = newValue;
		leftChild = left1;
		rightChild = right1;
	}
};

class BST
{
public:
	BST() { root = NULL; }
	void findNode(int num) { fandrNode(root, num); }
	void insert(int num) { insertNode(root, num); }
	void showPreOrder() { displayPreOrder(root); }
	void showInOrder() { displayInOrder(root); }
	void showPostOrder() { displayPostOrder(root); }

private:
	TreeNode* root;
	void insertNode(TreeNode*&, int);
	void fandrNode(TreeNode*&, int);
	void makeDeletion(TreeNode*&);
	void displayInOrder(TreeNode*);
	void displayPreOrder(TreeNode*);
	void displayPostOrder(TreeNode*);
};