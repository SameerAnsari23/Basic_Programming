#include<iostream>
#include <vector>
using namespace std;

vector<int>intersectionOptimal(vector<int>& nums1, vector<int>& nums2) {
    unordered_map<int, int> mp;
    for (int i = 0; i < nums1.size(); i++) {
        mp[nums1[i]]++;
    }
    vector<int> ans;
    for (int j = 0; j < nums2.size(); j++) {
        if (mp.find(nums2[j]) != mp.end()) {
            ans.push_back(nums2[j]);
            mp.erase(nums2[j]);
        }
    }
    return ans; 
}
// T.C - O(n + m) where n and m are the sizes of nums1 and nums2 respectively   
// S.C - O(n) for the hashmap


vector<int>intersectionBrute(vector<int>& nums1, vector<int>& nums2) {
    unordered_map<int, int> mp;
    for (int i = 0; i < nums1.size(); i++) {
        for (int j = 0; j < nums2.size(); j++) {
            if (nums1[i] == nums2[j]) {
                mp[nums1[i]]++;
            }
        }
    }
    vector<int> ans;
    for (auto it : mp) {
        ans.push_back(it.first);
    }   
    return ans; 
}
// T.C - O(n * m) where n and m are the sizes of nums1 and nums2 respectively
// S.C - O(n) for the hashmap


int main() {
    vector<int>arr1 = {1, 2, 2, 1};
    vector<int>arr2 = {2, 2};

    // vector<int> ans = intersectionBrute(arr1, arr2);
    vector<int> ans = intersectionOptimal(arr1, arr2);
    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }
}