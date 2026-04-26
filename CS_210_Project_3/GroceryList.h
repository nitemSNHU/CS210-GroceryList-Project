/*
Nicholas Item, CS210, 19 April 2026
*/

#ifndef GROCERYLIST_H
#define GROCERYLIST_H

#include <iostream>
#include <string>
#include <vector>
#include <fstream>

class GroceryList {
private:
    std::vector<std::string> m_itemList; // Internal vector for storage

    // Helper function to validate inputs
    int GetValidatedInt(const std::string& t_inputMessage, int min, int max);

public:
    GroceryList(const std::string& t_fileName);

    // Show menu
    int DisplayMenu();

    // Menu options
    void FindItemFrequency();
    void DisplayItemFrequencyList() const;
    void CreateItemFrequencyBackupFile() const;
    void DisplayItemFrequencyHistogram() const;
    void CreateHistogramDots(unsigned t_numDots) const;
};

#endif