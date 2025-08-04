#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string input;
    cout << "Enter a sentence: ";
    getline(cin, input);

    stringstream ss(input);
    string word;
    int count = 0;
    while (ss >> word) count++;

    cout << "Words: " << count << endl;
    return 0;
}
