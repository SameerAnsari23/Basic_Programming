#include <iostream>
using namespace std;

int main() {
    int age = 3;

    try {
        if (age < 18) {
            throw age;
        }
        cout << "You are allowed: " << endl;
    }
    catch(int x) {
        cout << "You are not aalowed because your age is: " << x << endl;
    }
}