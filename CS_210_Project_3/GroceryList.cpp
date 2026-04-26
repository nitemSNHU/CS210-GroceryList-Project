/*
Nicholas Item, CS210, 19 April 2026
*/

#include "GroceryList.h"
#include <stdexcept>
#include <limits>

GroceryList::GroceryList(const std::string& t_fileName) { // Constructor
	std::ifstream inputFileStream(t_fileName);

	if (!inputFileStream.is_open()) {
		throw std::runtime_error("Could not open file."); // Throw a runtime error if file cannot be open, terminating the program.
	}

	std::string currItem;

	while (inputFileStream >> currItem) {
		m_itemList.push_back(currItem);
	}

	inputFileStream.close();
}

int GroceryList::DisplayMenu() {

	// Make header
	std::cout << "=======================================================" << std::endl;
	std::cout << "              CORNER GROCER ITEM TRACKING              " << std::endl;
	std::cout << "=======================================================" << std::endl;

	// Selectable options
	std::cout << "Choose an option:" << std::endl;
	std::cout << "[1] Find frequency of an item." << std::endl;
	std::cout << "[2] Create frequency list for all items." << std::endl;
	std::cout << "[3] Create frequency histogram for all items." << std::endl;
	std::cout << "[4] Quit program." << std::endl;

	// Validate input and return the selected value
	int userSelection = GetValidatedInt("Choose an option: ", 1, 4);

	std::cout << std::endl << std::endl;

	return userSelection;
}

void GroceryList::FindItemFrequency() {
	std::string userItem = "";
	unsigned itemCount = 0;

	// Prompt for item
	std::cout << "Enter an item name. Parts of the name after a space will be ignored: ";
	std::cin >> userItem;

	for (unsigned i = 0; i < m_itemList.size(); ++i) { // Loop to search. Unsigned is better practice I learned from another class.
		if (m_itemList.at(i) == userItem) {
			++itemCount;
		}
	}

	std::cout << "Found " << itemCount << " item(s) with that name." << std::endl << std::endl;

}

void GroceryList::DisplayItemFrequencyList() const {
	// Parallel vectors. One for unique items and one for the count of each
	std::vector<std::string> uniqueItems;
	std::vector<int> uniqueItemCounts;

	for (unsigned i = 0; i < m_itemList.size(); ++i) {

		std::string currentItem = m_itemList.at(i);

		bool foundItem = false;

		// Increment the unique item on the list IFF there already exists a same one on the original list
		for (unsigned j = 0; j < uniqueItems.size() && !foundItem; ++j) {
			if (uniqueItems.at(j) == currentItem) {
				++uniqueItemCounts.at(j);
				foundItem = true;
			}
		}

		// If unique item, push back to the vector 1 for the 1 instance it's been found
		if (!foundItem) {
			uniqueItems.push_back(currentItem);
			uniqueItemCounts.push_back(1);
		}
	}

	// Print item names followed by item counts.
	for (unsigned i = 0; i < uniqueItems.size(); ++i) {
		std::cout << uniqueItems.at(i) << " " << uniqueItemCounts.at(i) << std::endl;
	}

	std::cout << std::endl;
}
void GroceryList::CreateItemFrequencyBackupFile() const { // Same logic as the other function but writing to a .dat file instead of to console
	// Parallel vectors. One for unique items and one for the count of each
	std::vector<std::string> uniqueItems;
	std::vector<int> uniqueItemCounts;

	for (unsigned i = 0; i < m_itemList.size(); ++i) {

		std::string currentItem = m_itemList.at(i);

		bool foundItem = false;

		// Increment the unique item on the list IFF there already exists a same one on the original list
		for (unsigned j = 0; j < uniqueItems.size() && !foundItem; ++j) {
			if (uniqueItems.at(j) == currentItem) {
				++uniqueItemCounts.at(j);
				foundItem = true;
			}
		}

		// If unique item, push back to the vector 1 for the 1 instance it's been found
		if (!foundItem) {
			uniqueItems.push_back(currentItem);
			uniqueItemCounts.push_back(1);
		}
	}

	std::ofstream outputFileStream("frequency.dat"); // Create an output file stream that prints to a .dat file

	// Print item names followed by item counts.
	for (unsigned i = 0; i < uniqueItems.size(); ++i) {
		outputFileStream << uniqueItems.at(i) << " " << uniqueItemCounts.at(i) << std::endl;
	}

	outputFileStream.close();
}

void GroceryList::CreateHistogramDots(unsigned t_numDots) const {
	for (unsigned i = 0; i < t_numDots; ++i) {
		std::cout << "*";
	}
}

void GroceryList::DisplayItemFrequencyHistogram() const { // copied code from list method but changed some of the output
	// Parallel vectors. One for unique items and one for the count of each
	std::vector<std::string> uniqueItems;
	std::vector<int> uniqueItemCounts;

	for (unsigned i = 0; i < m_itemList.size(); ++i) {

		std::string currentItem = m_itemList.at(i);

		bool foundItem = false;

		// Increment the unique item on the list IFF there already exists a same one on the original list
		for (unsigned j = 0; j < uniqueItems.size() && !foundItem; ++j) {
			if (uniqueItems.at(j) == currentItem) {
				++uniqueItemCounts.at(j);
				foundItem = true;
			}
		}

		// If unique item, push back to the vector 1 for the 1 instance it's been found
		if (!foundItem) {
			uniqueItems.push_back(currentItem);
			uniqueItemCounts.push_back(1);
		}
	}

	// Print item names followed by item counts.
	for (unsigned i = 0; i < uniqueItems.size(); ++i) {
		std::cout << uniqueItems.at(i) << ": ";
		CreateHistogramDots(uniqueItemCounts.at(i));
		std::cout << std::endl;
	}

	std::cout << std::endl;
}

int GroceryList::GetValidatedInt(const std::string& t_inputMessage, int min, int max) { // Input validation. Referenced previous project

	bool foundValidNumber = false; // Loop until valid number found
	int userInput; // number to validate

	while (!foundValidNumber) {
		std::cout << t_inputMessage;
		std::cin >> userInput;

		if (std::cin.fail()) { // Non-numeric input
			std::cin.clear(); // Clear error flags
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
			std::cout << "Invalid input. Please enter a whole number." << std::endl;
		}

		else if (userInput < min || userInput > max) { // Not in range
			std::cout << "Invalid input. Please enter a number between "
				<< min << " and " << max << "." << std::endl;
		}

		// Valid input
		else {
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard any leftover input
			foundValidNumber = true;
		}
	}
	return userInput;
}