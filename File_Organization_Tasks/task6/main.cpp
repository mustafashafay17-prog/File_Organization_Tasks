#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inFile("file.txt");
    ofstream tempFile("t.txt");

    if (inFile.fail() || tempFile.fail()) {
        cout << "Error opening the file!" << endl;
        return 1;
    }

    int targetLine;
    int currentLine = 1;
    string lineText;

    cout << "Enter line number you want to delete: ";
    cin >> targetLine;

    while (getline(inFile, lineText)) {
        if (currentLine != targetLine) {
            tempFile << lineText << endl;
        }
        currentLine++;
    }

    inFile.close();
    tempFile.close();

    remove("file.txt");
    rename("t.txt", "file.txt");

    cout << "Line " << targetLine << " deleted successfully." << endl;

    return 0;
}
