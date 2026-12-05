#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream out("output.txt");
    out.seekp(4); // Move to the 5th position (0-based index)
    out << "Hello, World!" << endl; 

    ifstream in("output.txt");
    string s;
    in >> s;
    cout << s << endl; // Output: Hello

    cout << "Task Completed" << endl;

    out.close();
    in.close();
}