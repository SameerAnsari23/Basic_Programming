#include <iostream>
#include <vector>
using namespace std;

vector<int> reverseBrute(vector<int>& nums) {
    vector<int> ans;
    for (int i = nums.size()-1; i >= 0; i--) {
        // ans[nums.size()-1-i] = nums[i];
        ans.push_back(nums[i]);
    }

    return ans;
}


// Two pointer Approach 
vector<int> reverseOptimal(vector<int>& nums) {
    int s = 0, e = nums.size()-1;
    while (s <= e) {
        // swap(nums[s], nums[e]);
        int t = nums[s];
        nums[s] = nums[e];
        nums[e] = t;
        s++;
        e--;
    }

    return nums;
}

int main() {
    // Write C++ code here
    vector<int> arr = {1, 2, 3, 4, 5, 6};
    // vector<int> res = reverseBrute(arr);
    vector<int> res = reverseOptimal(arr);

    for (int it: res) {
        cout << it << " ";
    }
    return 0;
}