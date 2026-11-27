
#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    const int SIZE = 4;
    string names[SIZE] = {
        "Hadeer Mahmoud",
        "Youssef Ali",
        "Ahmed Mostafa",
        "Esraa Ebrahim"
    };

    ofstream outFile("students.txt");
    if (!outFile) {
        cout << "Error creating file!" << endl;
        return 1;
    }

    for (int i = 0; i < SIZE; i++) {
        outFile << names[i] << endl;
    }
    outFile.close();

    ifstream inFile("students.txt");
    if (!inFile) {
        cout << "Error reading file!" << endl;
        return 1;
    }

    string fileNames[SIZE];
    int count = 0;
    while (count < SIZE && getline(inFile, fileNames[count])) {
        count++;
    }
    inFile.close();

    sort(fileNames, fileNames + count);

    ofstream sortedFile("sorted_students.txt");
    cout << "Students names in ascending order:\n" << endl;
    for (int i = 0; i < count; i++) {
        cout << fileNames[i] << endl;
        sortedFile << fileNames[i] << endl;
    }
    sortedFile.close();

    return 0;
}
