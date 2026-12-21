#include <iostream>
#include <set>
#include <vector>
using namespace std;    

int thirdMax(vector<int>& arr) {
    set<int> s;

    for (int i = 0; i < arr.size(); i++) {
        s.insert(arr[i]);
        if (s.size() > 3) {
            s.erase(s.begin());
        }
    }

    if (s.size() == 3) {
        return *s.begin();
    }
    else {
        return *s.rbegin();
    }
}


int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    cout << thirdMax(arr) << endl;

    return 0;
}