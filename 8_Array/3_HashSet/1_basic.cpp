#include <iostream>
#include <set>
#include<vector>
using namespace std;

int main() {
    // Write C++ code here
    set<int>st;
    vector<int> arr = {4, 1, 2, 3, 5, 1};

    // insertion in set
    for (auto& it: arr) {
        st.insert(it);
    }

    // traversing on set
    for (auto& it: st) {
        cout << it << endl;
    }
    return 0;
}