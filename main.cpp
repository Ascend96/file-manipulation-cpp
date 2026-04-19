#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

// Function to reverse file content
void reverseFileContent(const string& inputFile, const string& outputFile) {
    ifstream inFile(inputFile);
    ofstream outFile(outputFile);

    if (!inFile) {
        cout << "Error opening input file!" << endl;
        return;
    }

    string content;
    string line;

    // Read entire file content
    while (getline(inFile, line)) {
        content += line + "\n";
    }

    inFile.close();

    // Reverse the content
    ranges::reverse(content);

    // Write reversed content to output file
    outFile << content;

    outFile.close();

    cout << "File reversed successfully!" << endl;
}

int main() {
    string userInput;

    // Open file in append mode
    ofstream outFile("CSC450_CT5_mod5.txt", ios::app);

    if (!outFile) {
        cout << "Error opening file!" << endl;
        return 1;
    }

    // Get user input
    cout << "Enter text to append to file: ";
    getline(cin, userInput);

    // Append to file
    outFile << userInput << endl;

    outFile.close();

    cout << "Data appended successfully!" << endl;

    // Reverse file content
    reverseFileContent("CSC450_CT5_mod5.txt", "CSC450-mod5-reverse.txt");

    return 0;
}