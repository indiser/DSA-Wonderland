// Date: 28/12/2026
#include<iostream>
#include<vector>
#include<map>
using namespace std;

// Time Complexity: O(nlogn)
// Space Complexity: O(k)
class Solution
{
    public:
        vector<int> toggleLightBulbs(vector<int> &bulbs)
        {
            map<int, int> counts;
            for (int val : bulbs) {
                counts[val]++;
            }

            vector<int> ans;
            for (const auto& entry : counts) {
                if (entry.second % 2 != 0) {
                    ans.push_back(entry.first);
                }
            }
            return ans;
        }
};

int main()
{
    vector<int> bulbs = {10, 30, 20, 10};
    Solution s;
    vector<int> res = s.toggleLightBulbs(bulbs);
    for(int val: res)
    {
        cout << val << endl;
    }
    return 0;
}