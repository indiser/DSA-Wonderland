#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

// Time Complexity: O(n^3)
// Space Complexity: O(n^3)
// class Solution
// {
//     public:
//         vector<string> subStringsOfS(string s)
//         {
//             vector<string> ans;
//             int len = s.size();

//             for (int i = 0; i < len; i++)
//             {
//                 for (int j = i; j < len; j++)
//                 {
//                     ans.push_back(s.substr(i, j-i+1));
//                 }
//             }
//             return ans;
//         }
//         long long appealSum(string s)
//         {
//             vector<string> ans = subStringsOfS(s);
//             long long count = 0;
//             for(string str: ans)
//             {
//                 unordered_set<char> st;
//                 for(char c: str)
//                 {
//                     st.insert(c);
//                 }
//                 count += st.size();
//             }
//             return count;
//         }
// };

// Time Complexity: O(n)
// Space Complexty: O(1)
class Solution
{
    public:
        long long appealSum(string s)
        {
            vector<int> last(26, -1);
            long long curr = 0;
            long long total = 0;

            for (int i = 0; i < (int)s.size(); i++)
            {
                int idx = s[i] - 'a';
                curr += i - last[idx];
                total += curr;
                last[idx] = i;
            }
            return total;
        }
};


int main()
{
    string str = "wbffqrcpivfxfqgpsjkiwfxvfeapxxeyibdtbqggjnltvfgacwimvdlfnioczezyxtrwwihqpzuvmwklowbxwvrjlwlqbcgsvfdnznaqzlquqmxekwlgrfrdqkmwhjhdsrlubbvbqleipeqnwtrqslqrdzzqcecwfrtuvtkxiiawllvsxgnumzjfxjsvyirjqzvqcdrwvbueujxbyrgwcamzblqisezxhpdveedzfguatroojlvraicceobtbbmefkunlixmpdkzvxhpdfotivyyzxmcwxfmifdawbodltntdbnlgzatvwmefslpbptycundhwcmurhzrknbtzgeleqkahwlgfefksebeveqjaidlajrumpdpoqnwfjwqjqrkbmwvyshjtdnspbsqcyhnbdalbqcyzotvrikvfzbqmjtuiwyqywuukpduawqjeuwsypszndnmokwlcgiexycbmbqlssgnpkkuogdlucywjlopbzufnznshrvkqiojlcvnadumrakohspzvzukmkojrpkxtjrbwfopckxjysdafzvxdsuoltursfmwobtcewr";
    Solution s;
    cout << s.appealSum(str) << endl;
    return 0;
}