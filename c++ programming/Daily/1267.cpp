// Date: 08/11/2026
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

// Time Complexity: O(m * n)
// Space Complexity: O(m + n)
class Solution
{
    public:
        int countServers(vector<vector<int>> &grid)
        {
            int m = grid.size();
            int n = grid[0].size();
            int count = 0;
            vector<int> rowCount(m, 0);
            vector<int> colCount(n, 0);

            for (int i = 0; i < m; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    if(grid[i][j] == 1)
                    {
                        rowCount[i]++;
                        colCount[j]++;
                    }
                }
            }

            for (int i = 0; i < m; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    if(grid[i][j] == 1 && (rowCount[i] > 1 || colCount[j] > 1)) count++;
                }
            }
            
            return count;
        }
};

int main()
{
    vector<vector<int>> grid = {
        {1, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1}
    };

    Solution s;
    cout << s.countServers(grid) <<endl;
    return 0;
}