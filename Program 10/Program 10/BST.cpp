//This is the implementation file (BST.cpp)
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

void BST::insertNode(TreeNode*& tree, int num)
//Insert num into the BST recursively
{
	if (!tree) //if num is not in the BST, add that node to the tree
	{
		tree = new TreeNode(num);
		return;
	}
	if (tree->value == num)
		//it has found num and does nothing
		return;
	if (num < tree->value)
		//Goes to the lefthand side of the node and searches for num
		insertNode(tree->leftChild, num);
	else
		//Goes to the righthand side of the node and searches for num
		insertNode(tree->rightChild, num);
}

void BST::makeDeletion(TreeNode*& tree)
//Deletes an entire node
{
	//Used to hold node that is being deleted
	TreeNode* nodeToDelete = tree;

	//Locate the point where the left subtree is attached
	TreeNode* attachPoint;

	if (tree->rightChild == NULL)
		tree = tree->leftChild; //replace tree with left subtree
	else if (tree->leftChild == NULL)
		tree = tree->rightChild; //replace with the right subtree
	else
	{
		attachPoint = tree->rightChild;

		//locate the smalled node in the right subtree
		while (attachPoint->leftChild != NULL)
			attachPoint = attachPoint->leftChild;

		//attaches the smallest number on the left side to the
		//left half of the BST

			attachPoint->leftChild = tree->leftChild;

		//Replaces the original tree with its new right subtree

		tree = tree->rightChild;
	}

	delete nodeToDelete;
}

void BST::fandrNode(TreeNode*& tree, int num)
//Find and replace of a node
{
	//if the tree is empty, we are going to immediately return
	if (tree == NULL)
		return;
	if (num < tree->value)
		fandrNode(tree->leftChild, num);
	else if (num > tree->value)
		fandrNode(tree->rightChild, num);
	else
		makeDeletion(tree);
}

void BST::displayInOrder(TreeNode* t)
//display the in-order traverse of the BST (LNR)
{
	if (t)
	{
		displayInOrder(t->leftChild); //goes to the left side
		cout << t->value << " "; //outputs the value
		displayInOrder(t->rightChild); //goes to the right side
	}
}

void BST::displayPreOrder(TreeNode* t)
//display the pre-order traverse of the BST (NLR)
{
	if (t)
	{
		cout << t->value << " "; //outputs the value
		displayPreOrder(t->leftChild); //goes to the left side
		displayPreOrder(t->rightChild); //goes to the right side

	}
}

void BST::displayPostOrder(TreeNode* t)
//display the post-order traverse of the BST (LRN)
{
	if (t)
	{
		displayPostOrder(t->leftChild); //goes to the left side
		displayPostOrder(t->rightChild); //goes to the right side
		cout << t->value << " "; //outputs the value

	}
}