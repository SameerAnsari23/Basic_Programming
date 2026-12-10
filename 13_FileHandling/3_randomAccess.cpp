#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    // Open file for both reading and writing.
    // binary makes the positions correspond to byte offsets
    fstream file("output.txt", ios::in | ios::out | ios::trunc | ios::binary);

    if (!file) {
        cout << "File could not be opened." << endl;
        return 1;
    }

    // Write initial content.
    file << "Hello, World!";

    // tellp(): get the current position of the put (writing) pointer.
    cout << "Put pointer after writing: " << file.tellp() << endl;

    // seekp(): move the put (writing) pointer to byte position 7.
    file.seekp(7);
    cout << "Put pointer after seekp(7): " << file.tellp() << endl;

    // Overwrite from position 7. This does not insert characters.
    file << "C++";

    // // Flush writes so they are available for reading.
    // // file.flush();

    // Move the get (reading) pointer to the beginning.
    file.seekg(0);

    // tellg(): get the current position of the get (reading) pointer.
    cout << "Get pointer after seekg(0): " << file.tellg() << endl;

    // Read the complete file.
    string content;
    getline(file, content);
    cout << "File content: " << content << endl;

    // // Move the get pointer to byte position 7 and read 3 characters.
    // // file.clear();       // Clear EOF/fail flags if set.
    // file.seekg(7);
    // cout << "Get pointer after seekg(7): " << file.tellg() << endl;

    // char word[4] = {};
    // file.read(word, 3);

    // cout << "Read from position 7: " << word << endl;
    // cout << "Get pointer after reading 3 bytes: " << file.tellg() << endl;


    file.close();
    return 0;
}