// Date: 31/12/2026
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// Time Complexity: O(1)
// Space Complexity: O(1)
class Solution
{
    public:
        int findCenter(vector<vector<int>> &edges)
        {
            if(edges[1][0] == edges[0][0] || edges[1][0] == edges[0][1]) return edges[1][0];
            return edges[1][1];
        }
};

int main()
{
    vector<vector<int>> edges = {{1, 2}, {2, 3}, {4, 2}};
    Solution s;
    cout << s.findCenter(edges)<< endl;
    return 0;
}