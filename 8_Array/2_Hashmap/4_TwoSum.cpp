#include <iostream>
#include <vector>
#include<unordered_map>
using namespace std;

vector<int> twoSumOptimal(vector<int>& arr, int k) {
    unordered_map<int, int>mp;
    for (int i = 0; i < arr.size(); i++) {
        int num2 = k - arr[i];

        // Loopkup in hashmap
        if (mp.find(num2) != mp.end()) {       // != Mil gaya       == Nahi mila 
            return {mp[num2], i};
        }

        mp[arr[i]] = i;   
    }

    return {};
}
// T.C - O(n)  S.C - O(n)
int main() {
    vector<int>arr = {2, 3, 4, 7};
    int target = 9;
    vector<int> ans = twoSumOptimal(arr, target);

    for (int it: ans) {
        cout << it << " ";
    }

    return 0;
}