#include <iostream>
using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 1};
    unordered_map<int, int>mp;

    // Insertion in array
    for (int i = 0; i < arr.size(); i++) {
        mp[arr[i]]++;                          // element ko array mein push karega aur frequency increase karega
    }


    // Traversal on Map 
    for (auto &it : mp) {
        cout << "Key: " << it.first << "Value: " << it.second << endl;
    }

    return 0;
}