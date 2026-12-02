#include <iostream> // Lets us print text and read input from the user
#include <vector> // Gives us a flexible list (vector)
#include <string> // Lets us use text (string) variables
using namespace std; // Saves us from typing std:: before names like cout, vector, and string

int main() { // Program starts here
    // List of names (positions start at 0: Ana=0, Bob=1, Sam=2)
    vector<string> names = {"Ana", "Bob", "Sam"}; // Stores the three names in a list

    // Ask what name to look for and read it
    string target; // Creates an empty text box for the name to search for
    cout << "Search for: "; // Prints the prompt asking who to find
    getline(cin, target); // Reads the full line the user types into target

    // -1 means "not found yet"
    int foundIndex = -1; // Tracks the matching position; -1 means no match found yet

    // Check each name one by one
    for (int i = 0; i < names.size(); i++) { // Loops i from 0 up to one less than the list size
        if (names[i] == target) { // Checks if the name at spot i matches target
            foundIndex = i; // Save the match position // Records the matching index
            break; // Stop searching // Exits the loop early once a match is found
        } // Ends the if check
    } // Ends the for loop

    // Print the result
    if (foundIndex != -1) { // Runs if a match was found (foundIndex changed from -1)
        cout << "Found at index " << foundIndex << endl; // Prints the index and moves to a new line
    } else { // Runs if no match was found
        cout << "Not found" << endl; // Prints "Not found" and moves to a new line
    } // Ends the if-else block

    return 0; // End program cleanly // Exits main() with status 0 (no errors)
} // Ends the main function
