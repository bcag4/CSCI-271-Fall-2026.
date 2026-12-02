#include <fstream> // read/write files
#include <iostream> // show text
using namespace std;
int main() {
ifstream inFile("numbers.txt"); // open file
if (!inFile.is_open()) { // file missing?
 cerr << "Couldn't open numbers.txt" << endl; // error message
 return 1; // stop
} // <--- moved out of the comment to close the 'if' block
int num = 0; // current number
int sum = 0; // total (starts at 0)
while (inFile >> num) { // read each number (20, 40, 50)
sum += num; // add to total -> 110
} // <--- moved out of the comment to close the 'while' loop
 cout << "Sum: " << sum << endl; // show: Sum: 110
return 0; // done
} // <--- moved out of the comment to close 'main()'
