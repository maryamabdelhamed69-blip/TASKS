
    #include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    #include <iostream>
#include <fstream>
using namespace std;

int main() {
    string fruit;
    ifstream file("fruit.txt");

    while (getline(file, fruit)) {
        cout << fruit << endl;
    }

    file.close();

    ofstream out("fruit.txt", ios::app);
    out << "Fresh Fruits";

    out.close();


}
    return 0;
}
