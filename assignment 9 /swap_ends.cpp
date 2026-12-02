#include <iostream> // Print text
using namespace std; // Skip typing std::

void swapValues(int* a, int* b) { // Swap two numbers using their locations
    int temp = *a; // Save 1st number
    *a = *b; // Put 2nd number in 1st spot
    *b = temp; // Put saved number in 2nd spot
} // End swap

int main() { // Start program
    int arr[5] = {85, 90, 78, 92, 88}; // List of 5 numbers
    swapValues(&arr[0], &arr[4]); // Swap 1st (85) and last (88)
    for (int i = 0; i < 5; i++) { // Go through all 5 spots
        if (i > 0) cout << " "; // Add space between numbers
        cout << arr[i]; // Print current number
    } // End loop
    cout << endl; // New line
    return 0; // Done
} // End program
