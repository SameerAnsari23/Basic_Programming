#include <iostream>
#include <set>
#include <vector>
using namespace std;

bool containsDuplicate(vector<int>& nums) {
    set<int> s;

    for (int i = 0; i < nums.size(); i++) {
        if (s.find(nums[i]) != s.end()) {
            return true;
        }
        else {
            s.insert(nums[i]);
        }
    }

    return false;
}


int main() {
    vector <int> arr = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};

    if (containsDuplicate(arr)) {
        cout << "True" << endl;
    }
    else {
        cout << "False" << endl;
    }

    return 0;
}