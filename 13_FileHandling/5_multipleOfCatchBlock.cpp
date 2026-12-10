#include <iostream>
using namespace std;

int main() {
    int choice = 2;

    try{
        if (choice == 1) {
            throw 10;
        }
        else if (choice == 2) {
            throw 12.9;
        }
        else {
            throw 'A';
        }
    }
    catch(int x) {
        cout << "Integer  value caught: " << x << endl;
    }
    catch(double y) {
        cout << "Float value caught: " << y << endl;
    }
    catch(char z) {
        cout << "Char value caught: " << z << endl;
    }
}