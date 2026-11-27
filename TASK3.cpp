
    #include <iostream>
#include <fstream>
#include <string>

using namespace std;

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string text;

    ofstream file("welcome.txt");
    file << "Hello Everybody";
    file.close();

    ifstream in("welcome.txt");
    getline(in, text);
    in.close();

    text.replace(text.find("body"), 4, "one");

    ofstream out("welcome.txt");
    out << text;
    out.close();

    return 0;
}
