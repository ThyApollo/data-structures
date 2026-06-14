//Program 1 - Arrays
//Preston Sullivan
//June 5, 2025
//Description: This program receives an array size from the user and then
//				numbers to fill the array. It then returns how many products
//				within the array are even numbers.

#include <iostream>
using namespace std;

int evenCount(int[], int);			//prototype

int main()
{
	int size;						//size of the array
	int list[100];					//array of numbers
	int evenProducts = 0;			//number of event products

	cout << "Please enter the size of your array: ";
	cin >> size;

	cout << "Please enter " << size << " numbers:" << "\n";

	for (int i = 0; i < size; i++)
	{
		cin >> list[i];
	}

	evenProducts = evenCount(list, size);

	return 0;
}

int evenCount(int a[], int max)
{
	int even = 0;			//number of even products

	for (int j = 0; j < max; j++)
	{
		for (int k = j + 1; k < max; k++)
		{
			if ((a[j] * a[k]) % 2 == 0)
				even++;
		}
	}

	cout << "\n" << "You have " << even << " even products." << "\n" << "\n";

	return even;
}