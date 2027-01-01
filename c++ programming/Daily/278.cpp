// Date: 01/01/2027
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// Time Complexity: O(logN)
// Space Compelxity: O(1)
class Solution
{
    public:
        int bad = 4;
        bool isBadVersion(int version)
        {
            if(version == bad) return true;
            else return false;
        }
        int firstBadVersion(int n)
        {
            int start = 1, end = n, ans;
            while(start <= end)
            {
                int mid = start + (end - start)/2;
                bool bad = isBadVersion(mid);
                if(bad)
                {
                    ans = mid;
                    end = mid - 1;
                }
                else start = mid + 1;
            }
            return ans;
        }
};

int main()
{
    int n = 5;

    Solution s;
    cout<<s.firstBadVersion(n)<< endl;
    return 0;
}