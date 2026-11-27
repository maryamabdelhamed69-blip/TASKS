
    #include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Person {
    string name;
    int age;
};

int main() {
    int n;
    vector<Person> p;

    cout << "Enter number: ";
    cin >> n;

    ofstream file("persons.txt");

    for (int i = 0; i < n; i++) {
        Person x;

        cout << "Enter name and age: ";
        cin >> x.name >> x.age;

        p.push_back(x);
        file << x.name << " " << x.age << endl;
    }

    file.close();

    int young = 0, old = 0;

    for (int i = 1; i < n; i++) {
        if (p[i].age < p[young].age)
            young = i;

        if (p[i].age > p[old].age)
            old = i;
    }

    ofstream result("results.txt");

    result << "Younger: " << p[young].name << endl;
    result << "Older: " << p[old].name;

    result.close();

    return 0;
}
