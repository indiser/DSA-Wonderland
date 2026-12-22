// Date: 22/12/2026
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// Time Complexity: O(n + clogc)
// Space Complexity: O(c)
class Solution
{
    public:
        int minDeletion(string s, int k)
        {
            vector<int> freq(26, 0);
            for(char c: s) freq[c - 'a']++;
            sort(freq.begin(), freq.end());

            int d = (int)freq.size() - k;
            if(d <= 0) return 0;
            
            int ans = 0;
            for (int i = 0; i < d; i++)
            {
                ans += freq[i];
            }
            return ans;
        }
};

int main()
{
    string str = "yyyzz";
    int k = 1;

    Solution s;
    cout << s.minDeletion(str, k)<< endl;
    return 0;
}