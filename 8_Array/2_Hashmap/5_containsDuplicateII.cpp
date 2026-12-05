#include<iostream>
#include <vector>
#include <unordered_map>
using namespace std;

bool containsDupBrute(vector<int>& nums, int k) {
    int n = nums.size();

    for (int i = 0; i < n-1; i++) {      // O(n)
        for (int j = i + 1; j < n; j++) {    // O(n)
            if ((nums[i] == nums[j]) && (abs(i-j) <= k)) {
                return true;
            }
        }
    }

    return false;
}
// T.C - O(n^2)   S.C - O(1)



bool containsDupOptimal(vector<int>& nums, int k) {
    int n = nums.size();
    unordered_map<int, int>mp;

    for (int i = 0; i < n; i++) {      // O(n)

        // Lookup
        if ((mp.find(nums[i]) != mp.end()) && (abs(i-mp[nums[i]]) <= k)) {
            return true;
        } 

        mp[nums[i]] = i;
    }

    return false;
}
// T.C - O(n)     S.C- O(n)

int main() {
    vector<int> arr = {1, 0, 1, 1};
    int k = 1;

    // if (containsDupBrute(arr, k)) {
    //     cout << "true" << endl;
    // }
    // else {
    //     cout << "false" << endl;
    // }


    if (containsDupOptimal(arr, k)) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }

    return 0;
}