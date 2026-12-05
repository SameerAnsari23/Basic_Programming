#include <iostream>
#include <vector>
#include<unordered_map>
using namespace std;

int goodPairsBrute(vector<int>& arr, int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
    }
    return count;
}
// T.C - O(n^2)   S.C - O(1)


int goodPairsOptimal1(vector<int>& arr, int n) {
    unordered_map<int, int>mp;
    int count = 0;

    for (int i = 0; i < n; i++) {
        mp[arr[i]]++;                  // Yeh frequency ko update karega 
    }

    for (auto &it : mp) {
        count += (it.second * (it.second - 1)) / 2;      // nC2 formula
    }

    return count;
}
// T.C - O(n)   S.C - O(n)  


int goodPairsOptimal(vector<int>& arr, int n) {
    unordered_map<int, int>mp;
    int count = 0;

    for (int i = 0; i < n; i++) {
        count += mp[arr[i]];          // Yeh frequency ko add karega 
        mp[arr[i]]++;                 // Yeh frequency ko update karega 
    }

    return count;
}
// T.C - O(n)   S.C - O(n)



int main() {
    vector<int>arr = {1, 2, 3, 1, 1, 3};
    int n = arr.size();

    cout << goodPairsBrute(arr, n) << endl;
    cout << goodPairsOptimal1(arr, n) << endl;
    cout << goodPairsOptimal(arr, n) << endl;

    return 0;
}