#include <iostream> // Lets us print and read text
#include <string>   // Lets us use string (text) variables
using namespace std; // Saves us from typing std:: everywhere

int main() { // Program starts here
    string s; // Empty variable to hold the sentence
    cout << "Enter a sentence: "; // Ask the user for a sentence
    getline(cin, s); // Read the whole sentence the user types
    int count = 0; // Start vowel counter at 0
    for (int i = 0; i < s.length(); i++) { // Loop through every character in the sentence
        char c = tolower(s[i]); // Grab the character and make it lowercase
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') { // Check if it is a vowel
            count++; // Add 1 to the vowel counter
        } // End of if check
    } // End of loop
    cout << "Vowels: " << count << endl; // Print the final vowel count
    return 0; // End the program
} // End of main
