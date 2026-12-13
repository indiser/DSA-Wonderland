// Date: 13/13/2026
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// Time Complexity: O(n)
// Space Complexity: O(n)
class Solution
{
    public:
        char shift(char a, int n)
        {
            return 'a' + (a - 'a' + n) % 26;
        }
        string replaceDigits(string s)
        {
            string result = "";

            for (int i = 0, len = s.size(); i < len; i++)
            {
                if(i % 2 != 0) result.push_back(shift(s[i-1], s[i] - '0'));
                else result.push_back(s[i]);
            }
            return result;
        }
};

int main()
{
    string str = "a1c1e1";

    Solution s;
    cout << s.replaceDigits(str) << endl;
    return 0;
}