# Corner Grocer C++ Project

## Overview
This project is a C++ program that tracks grocery item purchase frequencies using data from an input file. It allows users to search for items, display all frequencies, and view a histogram.

## Features
- Search for item frequency
- Display all item frequencies
- Histogram visualization using asterisks
- Input validation for menu selection
- Automatic backup file creation

## How to Run
1. Open the project in Visual Studio
2. Make sure the input file is in the same directory
3. Build and run the program
4. Use the menu to interact with the program

## Reflection
Project Summary
This project involved building the Corner Grocer program in C++ to track how often grocery items are purchased throughout the day. The program reads data from an input file, stores item frequencies using a map, and allows users to search for items, display all frequencies, or view a histogram. It also creates a backup file automatically for data persistence.

What I Did Well
I did well organizing the program using a class-based design. The GroceryTracker class keeps the data and functionality structured, and using a map made counting items efficient and straightforward. I also implemented input validation for the menu, which improves the user experience and prevents errors.

Areas for Improvement
One area for improvement is expanding error handling, such as giving more detailed feedback if files are missing or corrupted. I could also improve efficiency by avoiding repeated loops when searching for items and instead using direct map lookups. Adding more advanced features like sorting or filtering would also make the program more useful.

Challenges and How I Overcame Them
The most challenging part was correctly reading from the file and storing item frequencies without errors. I initially had issues with counting and formatting output. I solved this by testing small sections of the program, reviewing examples, and debugging step by step until the logic worked correctly.

Transferable Skills
This project helped strengthen my understanding of file handling, data structures like maps, and object-oriented programming. I also improved my debugging and problem-solving skills, which will be useful in future programming projects across different languages.

Maintainability and Readability
I made the program maintainable by using clear function separation, descriptive variable names, and consistent formatting. Functions like loading data, printing frequencies, and displaying histograms are separated, making the code easier to update or expand later.
