// Include the custom header file we just created
#include "ItemTracker.h" 

// =========================================================================
// MAIN FUNCTION
// =========================================================================
int main() {
    // Define constant filenames
    const string INPUT_FILE = "inputFile_ChadaTech.txt";
    const string DATA_FILE = "frequency.dat";

    // 1. Read input and build frequency map
    map<string, int> itemFrequency = createFrequencyMap(INPUT_FILE);

    if (itemFrequency.empty()) {
        cerr << "\nFATAL ERROR: The frequency map is empty. Check if " << INPUT_FILE << " is in the correct Debug folder." << endl;
        // Return 1 to indicate an error
        return 1;
	} // error handling for empty mapping

    // 2. Write frequency data to the backup file (frequency.dat)
    writeFrequencyData(itemFrequency, DATA_FILE);

    // 3. Display the interactive menu
    displayMenu(itemFrequency);

    return 0;
}


// =========================================================================
// DATA PROCESSING FUNCTIONS
// =========================================================================

/**
 * Reads the input file and calculates the frequency of each item.
 */
map<string, int> createFrequencyMap(const string& filename) {
    map<string, int> frequencyMap;
    ifstream inputFile(filename);
    string item;

    if (!inputFile.is_open()) {
        cerr << "Error: Could not open input file: " << filename << endl;
        return frequencyMap;
    }

    // Read item by item (word by word) from the file
    while (inputFile >> item) {
        frequencyMap[item]++;
    }

    inputFile.close();
    return frequencyMap;
}

/**
 * Creates a backup file (frequency.dat) with item frequency information.
 */
void writeFrequencyData(const map<string, int>& itemFrequency, const string& filename) {
    ofstream dataFile(filename);

    if (!dataFile.is_open()) {
        cerr << "Warning: Could not create or open data file: " << filename << " for backup." << endl;
        return;
    }

    // Write item and its frequency, separated by a space
    for (const auto& pair : itemFrequency) {
        dataFile << pair.first << " " << pair.second << endl;
    }

    dataFile.close();
    cout << "\nBackup data successfully created/updated in " << filename << endl;
}


// =========================================================================
// MENU OPTION FUNCTIONS
// =========================================================================

/**
 * Implements Menu Option One: Search for a specific item's frequency.
 */
void menuOptionOne(map<string, int>& itemFrequency) {
    string searchItem;
    cout << "\n--- Menu Option One ---" << endl;
    cout << "Prompt: Enter the item you wish to look for (e.g., Spinach): ";
	//FIXME: add list all known items, or browse by alhabetical order in groups of 10?
	// would need another menu option for that, and a new menu to iterate through the map in chunks of 10 items

    // Clear the input buffer from the menu selection
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    getline(cin, searchItem);

    if (itemFrequency.count(searchItem)) {
        // Return numeric frequency
        cout << searchItem << " was purchased " << itemFrequency[searchItem] << " times." << endl;
    }
    else {
        cout << searchItem << " was not found (0 purchases)." << endl;
    }
}

/**
 * Implements Menu Option Two: Print all frequencies.
 */
void menuOptionTwo(map<string, int>& itemFrequency) {
    cout << "\n--- Menu Option Two: Full Frequency List ---" << endl;

    // Print item paired with the number of times it appears
    for (const auto& pair : itemFrequency) {
        // Use setw for clean, columnar output
        cout << left << setw(15) << pair.first << pair.second << endl;
    }
}

/**
 * Implements Menu Option Three: Print histogram.
 */
void menuOptionThree(map<string, int>& itemFrequency) {
    cout << "\n--- Menu Option Three: Purchase Histogram ---" << endl;

    for (const auto& pair : itemFrequency) {
        // Print item name with consistent spacing
        cout << left << setw(15) << pair.first;

        // Print asterisks equal to the frequency
        for (int i = 0; i < pair.second; ++i) {
            cout << "*";
        }
        cout << endl;
    }
	//FIXME: Consider design improvements for large frequencies (e.g., scaling or grouping asterisks)
}


// =========================================================================
// MENU DRIVER
// =========================================================================

/**
 * Displays the main menu, handles user selection, and loops until the user exits.
 */
void displayMenu(map<string, int>& itemFrequency) {
    int choice = 0;

    do {
        // Clear cin state if a non-integer input failed previously
        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }

        cout << "\n===================================" << endl;
        cout << "   The Corner Grocer Item Tracker  " << endl;
        cout << "===================================" << endl;
        cout << "Menu Option One: Search Item Frequency" << endl;
        cout << "Menu Option Two: Print All Frequencies" << endl;
        cout << "Menu Option Three: Print Histogram" << endl;
        cout << "Menu Option Four: Exit the program" << endl;
        cout << "Enter your choice (1-4): ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            continue;
        }

        switch (choice) {
        case 1:
            menuOptionOne(itemFrequency);
            break;
        case 2:
            menuOptionTwo(itemFrequency);
            break;
        case 3:
            menuOptionThree(itemFrequency);
            break;
        case 4:
            cout << "Exiting program. Goodbye!" << endl;
            break;
        default:
            cout << "Invalid choice. Please enter a number between 1 and 4." << endl;
            break;
        }
    } while (choice != 4);
}