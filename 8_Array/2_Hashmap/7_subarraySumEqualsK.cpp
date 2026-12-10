#include <iostream>
#include <vector>
using namespace std;

int subarraySum(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt = 0;

        for (int i = 0; i < n; i++) {
            int sum = 0;
            for (int j = i; j < n; j++) {
                // cout << nums[j];
                sum += nums[j];
                if (sum == k) {
                    cnt++;
                }
            }
            // cout << endl;
        }
        return cnt;
}



int subarraySumOptimal(vector<int>& nums, int k) {
        int n = nums.size();
        int cnt = 0, sum = 0;;

        unordered_map<int, int>mp;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
            int rem = sum - k;
            if (sum == k) cnt++;

            if (mp.find(rem) != mp.end()) cnt += mp[rem];

            mp[sum]++;
        }
        return cnt;
}

int main() {
    vector<int> arr = {1, 1, 1};

    // cout << subarraySum(arr, 3) << endl;
    cout << subarraySumOptimal(arr, 2) << endl;
}