# ChadaTech Grocery Tracker

## Project Summary and Problem Solved
[cite_start]The ChadaTech Grocery Tracker is a C++ application developed to assist the Corner Grocer in analyzing daily inventory trends by processing an input text file[cite: 1]. [cite_start]The program addresses the challenge of transforming unstructured purchase lists into actionable data by calculating item frequencies and providing a persistent backup in a `frequency.dat` file[cite: 1, 3]. [cite_start]The application features an interactive menu allowing users to search for specific items, view a comprehensive frequency list, or generate a visual histogram for rapid data analysis[cite: 1].

## What I Did Well
The development focused heavily on defensive programming and professional user interface (UI) formatting. [cite_start]Within the `displayMenu` function, logic was implemented to catch non-integer inputs and clear the `cin` fail state, effectively preventing the infinite loops common in console applications[cite: 1]. [cite_start]Additionally, the `<iomanip>` library was leveraged—specifically the `setw(15)` manipulator—to ensure that the histogram and frequency lists remained perfectly aligned in the console regardless of the character length of an item's name[cite: 1]. This attention to detail aligns with industry standards for software quality and reliability.

## Areas for Enhancement
While the current version is functional, several improvements could enhance efficiency and security:

* [cite_start]**Efficiency:** The current implementation uses a `std::map` to maintain sorted data; however, for massive datasets, a `std::unordered_map` would provide faster lookup times[cite: 1].
* [cite_start]**Security:** File handling logic could be further enhanced to strictly validate the contents of the input file, ensuring no malicious characters are processed[cite: 1].
* [cite_start]**UI Design:** For items with high purchase counts, the histogram could be improved by adding a scaling factor (e.g., one asterisk representing five items) to prevent horizontal scrolling or line wrapping[cite: 1].

## Challenges and Overcoming Them
The most significant challenge in this project involved managing the input buffer when switching between different types of user input. [cite_start]Specifically, the newline character remaining from the menu selection (`cin >> choice`) frequently caused the search function (`getline`) to skip the user’s next prompt[cite: 1]. [cite_start]This issue was resolved by utilizing `cin.ignore(numeric_limits<streamsize>::max(), '\n')` to flush the buffer before searching[cite: 1].

## Maintainability, Readability, and Adaptability
The program was designed with long-term maintenance and adaptability as core priorities:

* [cite_start]**Maintainability:** By utilizing a header file (`ItemTracker.h`) for prototypes and a separate `.cpp` file for implementation, the code adheres to a clear separation of concerns[cite: 1].
* [cite_start]**Readability:** Descriptive variable names, such as `itemFrequency`, were used alongside consistent indentation and detailed commenting throughout the source code[cite: 1].
* [cite_start]**Adaptability:** The program utilizes constant variables for filenames, making it simple to adapt the tracker for different clients or data sources by modifying the file path at the top of the main function[cite: 1].

## Usage
1. [cite_start]Ensure `inputFile_ChadaTech.txt` is in the same directory as the executable[cite: 1, 2].
2. Run the program.
3. Use the menu to:
    * [cite_start]**Option 1**: Search for a specific item frequency[cite: 1].
    * [cite_start]**Option 2**: Print the full list of all items and counts[cite: 1].
    * [cite_start]**Option 3**: Display a visual histogram[cite: 1].
    * [cite_start]**Option 4**: Exit the application[cite: 1].
