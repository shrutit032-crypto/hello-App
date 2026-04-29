#include <iostream>
using namespace std;

// Utility function to convert slot to row & column
void getRowCol(int slot, int &row, int &col) {
    if (slot < 1 || slot > 9) {
        throw "Invalid slot! Enter a number between 1 and 9.";
    }

    int index = slot - 1;   // Convert to 0-based index
    row = index / 3;        // Division → row
    col = index % 3;        // Modulo → column
}

int main() {
    int slot, row, col;

    cout << "Enter slot number (1-9): ";
    cin >> slot;

    try {
        getRowCol(slot, row, col);
        cout << "Row: " << row << ", Column: " << col << endl;
    }
    catch (const char* msg) {
        cout << "Error: " << msg << endl;
    }

    return 0;
}