//Lab Program 5
//Data Structures CSC 2844 X01
//Preston Sullivan
//June 22, 2025
//Description: This program demonstrates a circular linked list.
//
//Program5.cpp (Driver File)

#include "circLinkedList.h"
int main()
{
	CircleList playList;
	playList.add("Paranoid Android");
	playList.add("Start Me Up");
	playList.add("Blue Monday");
	playList.add("Yellow Tuesday");
	playList.printList(); //Yellow Tuesday, Blue Monday, Start Me Up, Paranoid
	//Android

		playList.advance(); //Start Me Up, Paranoid Android, Blue
	//Monday
		playList.advance(); //Paranoid Android, Blue Monday, Start Me
	//Up
		playList.printList();

	playList.remove(); //Blue Monday, Start Me Up
	playList.add("Just Like Honey"); //Just Like Honey, Blue Monday, Start Me
	//Up
		playList.printList();
	system("PAUSE");
}