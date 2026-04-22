#include <algorithm>
#include <fstream>
#include <iostream>
#include <limits>
#include <map>
#include <string>

using namespace std;

class GroceryTracker {
private:
    map<string, int> itemFrequency;
    string inputFileName;
    string backupFileName;

    static string ToLower(const string& text) {
        string lowered = text;
        transform(lowered.begin(), lowered.end(), lowered.begin(), [](unsigned char c) {
            return static_cast<char>(tolower(c));
        });
        return lowered;
    }

public:
    GroceryTracker(const string& inputFile, const string& backupFile)
        : inputFileName(inputFile), backupFileName(backupFile) {
    }

    bool LoadData() {
        ifstream inputFile(inputFileName);
        string itemName;

        if (!inputFile.is_open()) {
            cerr << "Error: Unable to open input file: " << inputFileName << endl;
            return false;
        }

        itemFrequency.clear();

        // Read each grocery item from the file and count how many times it appears.
        while (inputFile >> itemName) {
            itemFrequency[itemName]++;
        }

        inputFile.close();
        WriteBackupFile();
        return true;
    }

    void WriteBackupFile() const {
        ofstream outputFile(backupFileName);

        if (!outputFile.is_open()) {
            cerr << "Error: Unable to create backup file: " << backupFileName << endl;
            return;
        }

        // Save each item and its total frequency to the backup file.
        for (const auto& item : itemFrequency) {
            outputFile << item.first << ' ' << item.second << endl;
        }

        outputFile.close();
    }

    int GetItemFrequency(const string& itemToFind) const {
        string searchKey = ToLower(itemToFind);

        for (const auto& item : itemFrequency) {
            if (ToLower(item.first) == searchKey) {
                return item.second;
            }
        }

        return 0;
    }

    void PrintAllFrequencies() const {
        cout << "\nItem Purchase Frequencies\n";
        cout << "------------------------\n";

        for (const auto& item : itemFrequency) {
            cout << item.first << ' ' << item.second << endl;
        }
    }

    void PrintHistogram() const {
        cout << "\nPurchase Histogram\n";
        cout << "------------------\n";

        for (const auto& item : itemFrequency) {
            cout << item.first << ' ';
            for (int i = 0; i < item.second; ++i) {
                cout << '*';
            }
            cout << endl;
        }
    }
};

int GetValidatedMenuChoice() {
    int menuChoice;

    while (true) {
        // Display the menu until the user enters a valid option.
        cout << "\nCorner Grocer Menu\n";
        cout << "1. Search for an item frequency\n";
        cout << "2. Display all item frequencies\n";
        cout << "3. Display histogram\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";

        if (cin >> menuChoice && menuChoice >= 1 && menuChoice <= 4) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return menuChoice;
        }

        cout << "Invalid input. Please enter a number from 1 to 4.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    const string inputFileName = "CS210_Project_Three_Input_File.txt";
    const string backupFileName = "frequency.dat";

    GroceryTracker tracker(inputFileName, backupFileName);

    if (!tracker.LoadData()) {
        return 1;
    }

    int userChoice = 0;

    while (userChoice != 4) {
        // Ask the user which program feature to run.
        userChoice = GetValidatedMenuChoice();

        switch (userChoice) {
        case 1: {
            string itemName;
            cout << "Enter the item you want to search for: ";
            getline(cin, itemName);

            int frequency = tracker.GetItemFrequency(itemName);
            cout << itemName << " was purchased " << frequency << " time(s).\n";
            break;
        }
        case 2:
            tracker.PrintAllFrequencies();
            break;
        case 3:
            tracker.PrintHistogram();
            break;
        case 4:
            cout << "Exiting program. Goodbye!\n";
            break;
        default:
            cout << "Invalid option. Please try again.\n";
            break;
        }
    }

    return 0;
}
