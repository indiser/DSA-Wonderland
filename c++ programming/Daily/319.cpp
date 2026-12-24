// Date: 24/12/2026
#include<iostream>
#include<cmath>
using namespace std;

// Time Complexity: O(1)
// Space Complexity: O(1)
class Solution
{
    public:
        int bulbSwitch(int n)
        {
            return static_cast<int>(sqrt(n));
        }
};

int main()
{
    int n = 3;

    Solution s;
    cout << s.bulbSwitch(n)<< endl;
}