#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main() {
vector<string> names = {"Ana", "Bob", "Sam"};
string target;
cout << "Search for: ";
getline(cin, target);
int foundIndex = -1;
for (int i = 0; i < names.size(); i++) {
if (names[i] == target) {
foundIndex = i;
break;
}
}
if (foundIndex != -1) {
cout << "Found at index " << foundIndex << endl;
} else {
cout << "Not found" << endl;
} return
