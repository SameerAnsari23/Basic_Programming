#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ofstream out("output.txt", ios::out);      // Output file stream
    out << "Hello, World!" << endl;

    ofstream app("output1.txt", ios::app);        // Append mode
    app << "Hello, World!" << endl;


    out.close();
    app.close();
    
    return 0;
}