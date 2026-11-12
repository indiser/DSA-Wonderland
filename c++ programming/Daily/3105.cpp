// Date: 12/11/2026
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// Time Complexity: O(n)
// Space Complexity: O(1)
class Solution
{
    public:
        int longestMonotonicSubarray(vector<int> &nums)
        {
            int n = nums.size();
            int maxLen = 1, inc = 1, dec = 1;
            for (int i = 1; i < n; i++)
            {
                if(nums[i] > nums[i - 1])
                {
                    inc++;
                    dec = 1;
                }
                else if(nums[i] < nums[i - 1])
                {
                    dec++;
                    inc = 1;
                }
                else
                {
                    inc = 1;
                    dec = 1;
                }
                maxLen = max(maxLen, max(inc, dec));
            }
            return maxLen;
        }
};

int main()
{
    vector<int> nums = {1, 4, 3, 3, 2};

    Solution s;
    cout << s.longestMonotonicSubarray(nums) <<endl;

    return 0;
}