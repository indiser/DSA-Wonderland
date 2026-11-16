// Date: 16/11/2026
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// Time Complexity: O(n)
// Space Complexity: O(n)
class Solution
{
    public:
        string digitSum(string s, int k)
        {
            while(s.size() > k)
            {
                string temp = "";
                int n = s.size();
                for (int i = 0; i < n; i += k)
                {
                    int val = 0;
                    for(int j = i; j < min(i + k, n); ++j) val += s[j] - '0';
                    temp.append(to_string(val));
                }
                s = temp;
            }
            return s;
        }
};

int main()
{
    string s = "11111222223";
    int k = 3;

    Solution sl;
    cout << sl.digitSum(s, k) <<endl;
    return 0;
}