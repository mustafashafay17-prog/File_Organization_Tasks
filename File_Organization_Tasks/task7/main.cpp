#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ifstream input("students.txt");

    if (!input.is_open()) {
        cout << "Error: Could not open the file!" << endl;
        return 1;
    }

    string name;
    vector<string> names;

    while (getline(input, name)) {
        if (!name.empty()) {
            names.push_back(name);
        }
    }

    input.close();

    sort(names.begin(), names.end());

    cout << "Names sorted in ascending order:" << endl;
    for (int i = 0; i < names.size(); i++) {
        cout << names[i] << endl;
    }

    return 0;
}
