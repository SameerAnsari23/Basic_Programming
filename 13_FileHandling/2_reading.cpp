#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream file("student.txt", ios::app);
    file << "Happy Birthday Priyanshi 🎉 🎂" << endl;

    ifstream read("student.txt", ios::in);
    string ch;
    // read >> ch;
    // cout << ch << endl;

    // read whole sentence
    // getline(read, ch);
    // cout << ch << endl;

    
    // Read whole file
    while (getline(read, ch)) {
        cout << ch << endl;
    }

    cout << "Task Completed" << endl;

    file.close();
    read.close();

    return 0;
}