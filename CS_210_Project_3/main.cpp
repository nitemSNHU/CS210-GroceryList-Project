/*
Nicholas Item, CS210, 19 April 2026
*/

#include <iostream>
#include <string>
#include "GroceryList.h"

int main() {
	// Instantiate Grocery List object. If it fails to read the file correctly, terminate the program.
	const std::string USER_FILE_NAME = "CS210_Project_Three_Input_File.txt";
	GroceryList cornerGroceryList = GroceryList(USER_FILE_NAME);

	cornerGroceryList.CreateItemFrequencyBackupFile(); // Create frequency.dat backup data file.

	// Track user input selections
	int userInput = -1;

	while (userInput != 4) {
		userInput = cornerGroceryList.DisplayMenu(); // Open control menu

		switch (userInput) {
			case 1: // Find frequency of one item
				cornerGroceryList.FindItemFrequency();
				break;

			case 2: // Display a frequency list
				cornerGroceryList.DisplayItemFrequencyList();
				break;

			case 3: // Display a frequency histogram
				cornerGroceryList.DisplayItemFrequencyHistogram();
				break;

			case 4: // Quit
				break;

			default:
				break;
		}
	}

	return 0;
}