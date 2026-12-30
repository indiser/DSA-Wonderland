// Date: 30/12/2026
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// Time Complexity: O(n * m)
// Space Complexity: O(n * m)
class Solution
{
    public:
        string kthDistance(vector<string> &arr, int k)
        {
            unordered_map<string, int> mp;
            for(auto val: arr) mp[val]++;

            for (const string &val : arr)
            {
                if (mp[val] == 1)
                {
                    k--;
                    if (k == 0) return val;
                }
            }
            return "";
        }
};

int main()
{
    // vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    // int k = 2;
    vector<string> arr = {"aaa", "aa", "a"};
    int k = 1;
    Solution s;
    cout << s.kthDistance(arr, k)<< endl;
    return 0;
}