// Date: 27/12/2026
#include<iostream>
using namespace std;

// Time Complexity: O(1)
// Space Complexity: O(1)
class Solution
{
    public:
        string trafficSignal(int timer)
        {
            string ans = "";
            if(timer == 0) ans = "Green";
            else if(timer == 30) ans = "Orange";
            else if(timer > 30 && timer <= 90) ans = "Red";
            else ans = "Invalid";
            return ans;
        }
};

int main()
{
    int timer = 5;
    Solution s;
    cout << s.trafficSignal(timer)<< endl;
    return 0;
}