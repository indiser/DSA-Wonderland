// Date: 24/11/2026
#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>
using namespace std;

// Time Complexity: O((n ^ 4) * logm)
// Space Complexity: O(n ^ 3)
class Solution
{
    public:
        long long gcd(int a, int b) // Get gcd of two numbers
        {
            while (b)
            {
                a = a % b;
                swap(a, b);
            }
            return a;
        }
        long long gcdArray(int n, vector<int> &vec) // Get gcd of all array elements
        {
            long long res = vec[0];
            for (int i = 1; i < n; i++)
            {
                res = gcd(res, vec[i]);
                if(res == 1) return 1;
            }
            return res;
        }
        long long lcmArray(int n, vector<int> &vec) // Get lcm of all array elements
        {
            long long res = vec[0];
            for (int i = 1; i < n; i++)
            {
                res = (res / gcd(res, vec[i])) * vec[i];
            }
            return res;
        }
        long long prodArray(int n, vector<int> &vec) // Get product of all all array elements
        {
            long long prod = 1;
            for (int i = 0; i < n; i++)
            {
                prod *= vec[i];
                if (prod > 1e15) return -1; // Prevent from integer overflow
            }
            return prod;
        }
        vector<vector<int>> getSubArrays(vector<int>& arr) // Get all subarrays of an array
        {
            vector<vector<int>> ans;
            int n = arr.size();
            for (int i = 0; i < n; i++) {
                for (int j = i; j < n; j++) {
                    vector<int> subarray;
                    for (int k = i; k <= j; k++)
                        subarray.push_back(arr[k]);
                ans.push_back(subarray);
                }
            }
            return ans;
        }
        int maxLength(vector<int> &nums)
        {
            int maxL = INT_MIN;
            vector<vector<int>> subs = getSubArrays(nums); // Get all the subarrays
            for(auto rows: subs) // Take the arrays from vectir if vectors
            {
                int n = rows.size();
                if(prodArray(n, rows) == gcdArray(n, rows) * lcmArray(n, rows))
                {
                    maxL = max(maxL, n); // Find the maxLength
                }
            }
            return maxL;
        }
};

int main()
{
    // vector<int> nums = {1, 2, 1, 2, 1, 1, 1};
    vector<int> nums = {1,2,8,3,5,5,9,3,5,6,7,5,5,6,6,7,7,3,5,1,2,2,1,7,6,8,3,4,7,3,1,5,5,4,4,6,8,8,7,6,3,8,7,3,6,10,8,7,4,8};

    Solution s;
    cout << s.maxLength(nums)<< endl;

    return 0;
}