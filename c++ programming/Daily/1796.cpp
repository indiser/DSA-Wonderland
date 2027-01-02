// Date: 02/01/2027
#include<iostream>
#include<set>
using namespace std;

// Time Complexity: O(nlogk)
// Space Compelxity: O(k)
class Solution
{
    public:
        int secondHighest(string s)
        {
            set<int, greater<int>> temp;
            int index = 1;
            for(char c : s)
            {
                if(isdigit(c)) temp.insert(c - '0');
            }
            if(index < temp.size())
            {
                auto it = next(temp.begin(), index);
                return *it;
            }
            else return -1;
        }
};

int main()
{
    // string str = "dfa12321afd";
    string str = "abc1111";
    Solution s;
    cout << s.secondHighest(str)<< endl;
    return 0;
}