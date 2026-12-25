// Date: 25/12/2026
#include<iostream>
using namespace std;

// Time Complexity: O(1)
// Space Complexity: O(1)
class Solution
{
    public:
        int flipLights(int n, int presses)
        {
            if (presses == 0) return 1;
            if (n == 1) return 2;
            if (n == 2) return presses == 1 ? 3 : 4;
            if (presses == 1) return 4;
            if (presses == 2) return 7;
            return 8;
        }
};

int main()
{
    int n = 1, presses = 1;
    Solution s;
    cout << s.flipLights(n, presses)<< endl;
    return 0;
}