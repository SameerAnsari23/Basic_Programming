#include <iostream>
#include <set>
#include <vector>
using namespace std;    

bool check(vector<int>& arr) {
    set<int> s;

    for (int i = 0; i < arr.size(); i++) {
        if (s.find(arr[i] * 2) != s.end() || (arr[i] % 2 == 0 && s.find(arr[i] / 2) != s.end())) {
            return true;
        }
        else {
            s.insert(arr[i]);
        }
    }

    return false;
}


int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    if (check(arr)) {
        cout << "True" << endl;
    }
    else {
        cout << "False" << endl;
    }
}