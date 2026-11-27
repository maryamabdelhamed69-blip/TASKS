
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char name[20], ch;
    int id;
    float grade;

    ofstream file("students.txt", ios::app);

    do {
        cout << "Enter name: ";
        cin.ignore();
        cin.getline(name, 20);

        cout << "Enter ID: ";
        cin >> id;

        cout << "Enter grade: ";
        cin >> grade;

        file << name << ", " << id << ", "
             << grade << " $" << endl;

        cout << "Add more? (y/n): ";
        cin >> ch;

    } while (ch == 'y');

    file.close();

    return 0;
}
