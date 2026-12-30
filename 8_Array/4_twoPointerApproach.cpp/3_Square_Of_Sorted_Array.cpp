#include <iostream>
#include <vector>
#include <algorithm>
#include <cstdlib>
#include <iomanip>
using namespace std;

vector<int> squareOptimal(vector<int> &nums)
{
    int n = nums.size();
    int s = 0, e = n - 1, p = n-1;
    vector<int>ans;
    while (s <= e)
    {
        int st = nums[s]*nums[s];
        int en = nums[e]*nums[e];

        if (st < en) {
            ans[p] = en;
            e--;
            p--;
        }
        else {
            ans[p] = st;
            s++;
            p--;
        }
    }

    return ans;

}

vector<int> squareBrute(vector<int> &nums)
{
    int n = nums.size();

    vector<int> ans;
    for (int it : nums)
    { // O(n)
        ans.push_back(it * it);
    }

    sort(ans.begin(), ans.end()); // O(nlogn)
    return ans;
}
// T.C - O(nlogn),      S.C - O(n)

int main()
{
    vector<int> arr = {-5,-3,-2,-1};
    // vector<int> res = squareBrute(arr);
    vector<int> res = squareOptimal(arr);
    
    // cout << endl;
    for (int it : arr)
    {
        cout << it << " ";
    }

    return 0;
}
