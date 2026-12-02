#include <fstream> // Lets us read from or write to files
#include <iostream> // Lets us print text to the screen
using namespace std; // Saves us from typing std:: before names like cout, cerr, and ifstream

int main() { // Program starts here
    ifstream inFile("numbers.txt"); // Opens "numbers.txt" for reading
    if (!inFile.is_open()) { // Checks if the file failed to open (missing or locked)
        cerr << "Couldn't open numbers.txt" << endl; // Prints an error message to the error screen
        return 1; // Stops the program early with error code 1
    } // Ends the if check
    int num = 0; // Variable to hold one number at a time from the file
    int sum = 0; // Running total of all numbers, starting at 0
    while (inFile >> num) { // Reads the next number from the file until no numbers are left
        sum += num; // Adds the current number into sum
    } // Ends the while loop
    cout << "Sum: " << sum << endl; // Prints the final sum on the screen
    return 0; // Ends the program cleanly with status 0 (no errors)
} // Ends the main function
