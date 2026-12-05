#include <iostream>
#include <vector>
#include<unordered_map>
using namespace std;

int main() {
    vector<int> arr = {1, 2, 3, 4, 5, 1};
    unordered_map<int, int>mp;

    // Insertion in array
    for (int i = 0; i < arr.size(); i++) {
        cout << mp[arr[i]] << endl;                         // Yeh frequency ko print karega 
        mp[arr[i]]++;                                       // Yeh frequency ko update karega 
    }

    return 0;
}