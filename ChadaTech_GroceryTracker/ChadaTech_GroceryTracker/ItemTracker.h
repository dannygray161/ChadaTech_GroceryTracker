#pragma once // for preventing multiple inclusions of this header file.

#include <iostream>
#include <fstream>
#include <string>
#include <map>
#include <iomanip>
#include <limits> // Required for numeric_limits

using namespace std;

// --- Function Prototypes ---
// Reads the input file and builds the frequency map.
map<string, int> createFrequencyMap(const string& filename);

// Displays the interactive menu and handles user input.
void displayMenu(map<string, int>& itemFrequency);

// Implements Menu Option One: Search for a specific item's frequency.
void menuOptionOne(map<string, int>& itemFrequency);

// Implements Menu Option Two: Print all frequencies.
void menuOptionTwo(map<string, int>& itemFrequency);

// Implements Menu Option Three: Print histogram.
void menuOptionThree(map<string, int>& itemFrequency);

// Writes the frequency data to a backup file (frequency.dat).
void writeFrequencyData(const map<string, int>& itemFrequency, const string& filename);