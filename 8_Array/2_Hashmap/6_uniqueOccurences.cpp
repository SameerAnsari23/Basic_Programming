#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

bool uniqueOccurences(vector<int>& arr) {
    unordered_map<int, int>mp;

    // insertion
    for (int i = 0; i < arr.size(); i++) {
        mp[arr[i]]++;
    }

    // insert freq in new map
    unordered_map<int, int>mp2;
    for (auto &it : mp) {
        mp2[it.second]++;
    }

    // traverse on new map
    for (auto& it: mp2) {
        if (it.second > 1) return false;
    }

    return true;

}


int main() {
    vector<int> arr = {1, 2};

    if (uniqueOccurences(arr)) {
        cout << "True" << endl;
    }
    else {
        cout << "False" << endl;
    }

    cout << "Frequencies are unique." << endl;
    return 0;
}