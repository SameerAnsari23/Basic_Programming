#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int, int> mp;
    for (int i = 0; i < nums.size(); i++) {
        mp[nums[i]]++;
    }
    vector<pair<int, int>> freq;
    for (auto it : mp) {
        freq.push_back({it.second, it.first});
    }
    sort(freq.rbegin(), freq.rend());
    vector<int> ans;
    for (int i = 0; i < k; i++) {
        ans.push_back(freq[i].second);
    }
    return ans;
}


int main() {
    vector<int> arr = {1, 1, 1, 2, 2, 3};

    vector<int> result = topKFrequent(arr, 2);
    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }
    return 0;
}