
#include <iostream>
#include <fstream>
#include <cstdio>

using namespace std;

int main() {
    const string filename = "grades.txt";
    const string tempFilename = "temp.txt";

    // 1. Create the file and write five integer grades
    ofstream outFile(filename);
    if (!outFile) {
        cout << "Error: Could not create " << filename << " for writing." << endl;
        return 1;
    }

    cout << "Enter 5 integer grades:" << endl;
    for (int i = 1; i <= 5; ++i) {
        int grade;
        cout << "Grade " << i << ": ";
        cin >> grade;
        outFile << grade << endl;
    }
    outFile.close();

    // 2. Read and print the grades using a correct reading loop
    ifstream inFile(filename);
    if (!inFile) {
        cout << "Error: Could not open " << filename << " for reading." << endl;
        return 1;
    }

    cout << "\nGrades stored in " << filename << ":" << endl;
    int grade;
    while (inFile >> grade) {
        cout << grade << endl;
    }
    inFile.close();

    // 3. Ask the user for a grade to delete, then create a temporary file without it
    int gradeToDelete;
    cout << "\nEnter a grade to delete: ";
    cin >> gradeToDelete;

    ifstream readForDelete(filename);
    ofstream tempFile(tempFilename);
    if (!readForDelete || !tempFile) {
        cout << "Error: Could not open files for deletion process." << endl;
        return 1;
    }

    bool foundAndDeleted = false;
    while (readForDelete >> grade) {
        if (grade == gradeToDelete && !foundAndDeleted) {
            foundAndDeleted = true;
            continue;
        }
        tempFile << grade << endl;
    }

    readForDelete.close();
    tempFile.close();

    // 4. Replace the original file and show a success or error message
    if (!foundAndDeleted) {
        remove(tempFilename.c_str());
        cout << "Error: Grade " << gradeToDelete << " was not found in " << filename << "." << endl;
        return 1;
    }

    if (remove(filename.c_str()) != 0) {
        cout << "Error: Failed to remove original " << filename << "." << endl;
        return 1;
    }

    if (rename(tempFilename.c_str(), filename.c_str()) != 0) {
        cout << "Error: Failed to rename temporary file to " << filename << "." << endl;
        return 1;
    }

    cout << "Success: Grade deleted and " << filename << " has been updated." << endl;
    return 0;
}
