
    #include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    string name;
    int id;
    float grade;

    cout << "Enter name: ";
    getline(cin, name);

    cout << "Enter ID: ";
    cin >> id;

    cout << "Enter grade: ";
    cin >> grade;

    ofstream file("Student.txt");
    file << name << endl;
    file << id << endl;
    file << grade << endl;
    file.close();

    return 0;
}
    return 0;
}
