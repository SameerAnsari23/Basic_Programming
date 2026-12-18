#include <iostream>
#include <set>
#include<vector>
using namespace std;

vector<int> optimal(vector<int>& arr1, vector<int>& arr2) {
    set<int>st1;
    set<int>st2;
    vector<int>ans;

    // insertion 
    for (auto& it: arr1) {
        st1.insert(it);
    }
    
    for (auto& it: arr2) {
        st2.insert(it);
    }

    // look up 
    for (auto& it: st1) {
        if (st2.find(it) != st2.end()) ans.push_back(it);
    }

    return ans;
}

int main() {
    vector<int> arr = {4, 1, 2, 3, 5, 2, 1};
    vector<int> arr2 = {1, 1, 2, 2};

    vector<int> res = optimal(arr, arr2);
    
    // traversing on set
    for (auto& it: res) {
        cout << it << endl;
    }
    return 0;
}