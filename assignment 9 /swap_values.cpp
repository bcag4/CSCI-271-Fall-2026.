#include <iostream> // show
using namespace std;
void swapValues(int* a, int* b) { // takes two memory addresses
int temp = *a; // save 1st value
*a = *b; // put 2nd value into 1st spot
*b = temp; // put saved 1st value into 2nd spot
}
int main() {
 int arr[5] = {85, 90, 78, 92, 88}; // list of 5 numbers
swapValues(&arr[0], &arr[4]); // swap 1st (85) and last (88) using addresses
for (int i = 0; i < 5; i++) { // loop through all 5 numbers
if (i > 0) cout << " "; // space between numbers
cout << arr[i]; // print number
}
cout << endl; // new line
 return 0; // done
}
