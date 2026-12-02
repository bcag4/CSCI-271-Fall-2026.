#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    // List of names (positions start at 0: Ana=0, Bob=1, Sam=2)
    vector<string> names = {"Ana", "Bob", "Sam"};

    // Ask what name to look for and read it
    string target;
    cout << "Search for: ";
    getline(cin, target);

    // -1 means "not found yet"
    int foundIndex = -1;

    // Check each name one by one
    for (int i = 0; i < names.size(); i++) {
        if (names[i] == target) {
            foundIndex = i; // Save the match position
            break;          // Stop searching
        }
    }

    // Print the result
    if (foundIndex != -1) {
        cout << "Found at index " << foundIndex << endl;
    } else {
        cout << "Not found" << endl;
    }

    return 0; // End program cleanly
}
